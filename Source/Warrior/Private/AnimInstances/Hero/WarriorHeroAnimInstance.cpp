// Vince Peterlli All Right Resevred


#include "AnimInstances/Hero/WarriorHeroAnimInstance.h"

#include "Characters/WarriorHeroCharacter.h"

void UWarriorHeroAnimInstance::NativeInitializeAnimation()
{
	Super::NativeInitializeAnimation();
	if (OwningCharacter)
	{
		OwningHeroCharacter = CastChecked<AWarriorHeroCharacter>(OwningCharacter);
	}
}

void UWarriorHeroAnimInstance::NativeThreadSafeUpdateAnimation(float DeltaSeconds)
{
	Super::NativeThreadSafeUpdateAnimation(DeltaSeconds);
	if (OwningCharacter)
	{
		if (bHasAcceleration)
		{
			IdleElapsedTime = 0.f;
			bShouldEnterRelaxState = false;
		}else
		{
			IdleElapsedTime += DeltaSeconds;
			bShouldEnterRelaxState = IdleElapsedTime>=EnterRelaxStateThreshold;
		}
	}
}