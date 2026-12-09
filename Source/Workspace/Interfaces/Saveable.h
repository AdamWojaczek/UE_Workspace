#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "GameFramework/SaveGame.h"
#include "Saveable.generated.h"

// This class does not need to be modified.
UINTERFACE(MinimalAPI)
class USaveable : public UInterface
{
	GENERATED_BODY()
};

class WORKSPACE_API ISaveable
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintCallable, BlueprintNativeEvent, Category = "Save")
	void Save(USaveGame* SaveGame);

	UFUNCTION(BlueprintCallable, BlueprintNativeEvent, Category = "Save")
	void Load(USaveGame* SaveGame);
};
