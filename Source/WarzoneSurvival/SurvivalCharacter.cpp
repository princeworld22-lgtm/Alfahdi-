#include "SurvivalCharacter.h"
#include "GameFramework/SpringArmComponent.h"
#include "Camera/CameraComponent.h"
#include "GameFramework/CharacterMovementComponent.h"
ASurvivalCharacter::ASurvivalCharacter() {
 bReplicates = true;
 bUseControllerRotationYaw = false;
 GetCharacterMovement()->bOrientRotationToMovement = true;
 GetCharacterMovement()->MaxWalkSpeed = 450.f;
 GetCharacterMovement()->GetNavAgentPropertiesRef().bCanCrouch = true;
 CameraBoom = CreateDefaultSubobject<USpringArmComponent>(TEXT("CameraBoom"));
 CameraBoom->SetupAttachment(RootComponent);
 CameraBoom->TargetArmLength = 320.f;
 CameraBoom->bUsePawnControlRotation = true;
 FollowCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("FollowCamera"));
 FollowCamera->SetupAttachment(CameraBoom, USpringArmComponent::SocketName);
}
void ASurvivalCharacter::Move(FVector2D Axis) {
 if (!Controller) return;
 const FRotator Yaw(0, Controller->GetControlRotation().Yaw, 0);
 AddMovementInput(FRotationMatrix(Yaw).GetUnitAxis(EAxis::X), Axis.Y);
 AddMovementInput(FRotationMatrix(Yaw).GetUnitAxis(EAxis::Y), Axis.X);
}
void ASurvivalCharacter::Look(FVector2D Axis) { AddControllerYawInput(Axis.X); AddControllerPitchInput(Axis.Y); }
void ASurvivalCharacter::SetCrouching(bool bEnabled) { if (bEnabled) Crouch(); else UnCrouch(); }