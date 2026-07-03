#pragma once

#include "Kismet/BlueprintFunctionLibrary.h"
#include "BlueprintFileLibBPLibrary.generated.h"

UCLASS()
class BLUEPRINTFILELIB_API UBlueprintFileLibBPLibrary : public UBlueprintFunctionLibrary
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintCallable, Category="BFile Library")
    static bool FileExists(const FString& Path);

    UFUNCTION(BlueprintCallable, Category="BFile Library")
    static bool ReadTextFile(const FString& Path, FString& Content);

    UFUNCTION(BlueprintCallable, Category="BFile Library")
    static bool WriteTextFile(const FString& Path, const FString& Content);

    UFUNCTION(BlueprintCallable, Category="BFile Library")
    static bool AppendTextFile(const FString& Path, const FString& Content);

    UFUNCTION(BlueprintCallable, Category="BFile Library")
    static bool DeleteFile(const FString& Path);

    UFUNCTION(BlueprintCallable, Category="BFile Library")
    static bool CopyFile(const FString& Source, const FString& Destination);

    UFUNCTION(BlueprintCallable, Category="BFile Library")
    static bool MoveFile(const FString& Source, const FString& Destination);


    UFUNCTION(BlueprintCallable, Category="BFile Library")
    static bool DirectoryExists(const FString& Path);

    UFUNCTION(BlueprintCallable, Category="BFile Library")
    static bool CreateDirectory(const FString& Path);

    UFUNCTION(BlueprintCallable, Category="BFile Library")
    static bool DeleteDirectory(const FString& Path);

    UFUNCTION(BlueprintCallable, Category="BFile Library")
    static void GetFiles(const FString& Directory, const FString& Extension, TArray<FString>& Files);

    UFUNCTION(BlueprintCallable, Category="BFile Library")
    static void GetDirectories(const FString& Directory, TArray<FString>& Directories);


    UFUNCTION(BlueprintPure, Category="BFile Library")
    static FString ProjectDir();

    UFUNCTION(BlueprintPure, Category="BFile Library")
    static FString SavedDir();

    UFUNCTION(BlueprintPure, Category="BFile Library")
    static FString ConfigDir();

    UFUNCTION(BlueprintPure, Category="BFile Library")
    static FString NormalizePath(const FString& Path);
};