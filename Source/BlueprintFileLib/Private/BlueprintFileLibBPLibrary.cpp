#include "BlueprintFileLibBPLibrary.h"

#include "Misc/FileHelper.h"
#include "Misc/Paths.h"
#include "HAL/FileManager.h"
#include "HAL/PlatformFileManager.h"

bool UBlueprintFileLibBPLibrary::FileExists(const FString& Path)
{
    return FPaths::FileExists(Path);
}

bool UBlueprintFileLibBPLibrary::ReadTextFile(const FString& Path, FString& Content)
{
    return FFileHelper::LoadFileToString(Content, *Path);
}

bool UBlueprintFileLibBPLibrary::WriteTextFile(const FString& Path, const FString& Content)
{
    return FFileHelper::SaveStringToFile(Content, *Path);
}

bool UBlueprintFileLibBPLibrary::AppendTextFile(const FString& Path, const FString& Content)
{
    return FFileHelper::SaveStringToFile(
        Content,
        *Path,
        FFileHelper::EEncodingOptions::AutoDetect,
        &IFileManager::Get(),
        FILEWRITE_Append
    );
}

bool UBlueprintFileLibBPLibrary::DeleteFile(const FString& Path)
{
    return IFileManager::Get().Delete(*Path);
}

bool UBlueprintFileLibBPLibrary::CopyFile(const FString& Source, const FString& Destination)
{
    return IFileManager::Get().Copy(*Destination, *Source) == COPY_OK;
}

bool UBlueprintFileLibBPLibrary::MoveFile(const FString& Source, const FString& Destination)
{
    return IFileManager::Get().Move(*Destination, *Source);
}

bool UBlueprintFileLibBPLibrary::DirectoryExists(const FString& Path)
{
    return IFileManager::Get().DirectoryExists(*Path);
}

bool UBlueprintFileLibBPLibrary::CreateDirectory(const FString& Path)
{
    return IFileManager::Get().MakeDirectory(*Path, true);
}

bool UBlueprintFileLibBPLibrary::DeleteDirectory(const FString& Path)
{
    return IFileManager::Get().DeleteDirectory(*Path, false, true);
}

void UBlueprintFileLibBPLibrary::GetFiles(const FString& Directory, const FString& Extension, TArray<FString>& Files)
{
    Files.Empty();

    FString Filter = Directory;

    if (!Filter.EndsWith(TEXT("/")))
        Filter += TEXT("/");

    Filter += TEXT("*");

    if (!Extension.IsEmpty())
    {
        Filter += TEXT(".");
        Filter += Extension;
    }

    IFileManager::Get().FindFiles(Files, *Filter, true, false);
}

void UBlueprintFileLibBPLibrary::GetDirectories(const FString& Directory, TArray<FString>& Directories)
{
    Directories.Empty();

    FString Filter = Directory;

    if (!Filter.EndsWith(TEXT("/")))
        Filter += TEXT("/");

    Filter += TEXT("*");

    IFileManager::Get().FindFiles(Directories, *Filter, false, true);
}

FString UBlueprintFileLibBPLibrary::ProjectDir()
{
    return FPaths::ProjectDir();
}

FString UBlueprintFileLibBPLibrary::SavedDir()
{
    return FPaths::ProjectSavedDir();
}

FString UBlueprintFileLibBPLibrary::ConfigDir()
{
    return FPaths::ProjectConfigDir();
}

FString UBlueprintFileLibBPLibrary::NormalizePath(const FString& Path)
{
    FString Result = Path;
    FPaths::NormalizeFilename(Result);
    return Result;
}