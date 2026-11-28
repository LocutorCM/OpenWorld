#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "OWPlayerCharacter.generated.h"

UCLASS()
class OPENWORLD_API AOWPlayerCharacter : public ACharacter
{
    GENERATED_BODY()
public:
    AOWPlayerCharacter();
protected:
    virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;
    void MoveForward(float Value);
    void MoveRight(float Value);
    void Fire();
    UPROPERTY(VisibleAnywhere, Category="Camera")
    class USpringArmComponent* CameraBoom;
    UPROPERTY(VisibleAnywhere, Category="Camera")
    class UCameraComponent* FollowCamera;
};