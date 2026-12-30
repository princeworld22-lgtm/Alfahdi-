#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "SurvivalCharacter.generated.h"

UCLASS()
class WARZONESURVIVAL_API ASurvivalCharacter : public ACharacter {
 GENERATED_BODY()
public:
 ASurvivalCharacter();
 UPROPERTY(VisibleAnywhere, BlueprintReadOnly) TObjectPtr<class USpringArmComponent> CameraBoom;
 UPROPERTY(VisibleAnywhere, BlueprintReadOnly) TObjectPtr<class UCameraComponent> FollowCamera;
 UFUNCTION(BlueprintCallable) void Move(FVector2D Axis);
 UFUNCTION(BlueprintCallable) void Look(FVector2D Axis);
 UFUNCTION(BlueprintCallable) void SetCrouching(bool bEnabled);
};