// Copyright Epic Games, Inc. All Rights Reserved.

#include "firstperson415_REDOPickUpComponent.h"

Ufirstperson415_REDOPickUpComponent::Ufirstperson415_REDOPickUpComponent()
{
	// Setup the Sphere Collision
	SphereRadius = 32.f;
}

void Ufirstperson415_REDOPickUpComponent::BeginPlay()
{
	Super::BeginPlay();

	// Register our Overlap Event
	OnComponentBeginOverlap.AddDynamic(this, &Ufirstperson415_REDOPickUpComponent::OnSphereBeginOverlap);
}

void Ufirstperson415_REDOPickUpComponent::OnSphereBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	// Checking if it is a First Person Character overlapping
	Afirstperson415_REDOCharacter* Character = Cast<Afirstperson415_REDOCharacter>(OtherActor);
	if(Character != nullptr)
	{
		// Notify that the actor is being picked up
		OnPickUp.Broadcast(Character);

		// Unregister from the Overlap Event so it is no longer triggered
		OnComponentBeginOverlap.RemoveAll(this);
	}
}
