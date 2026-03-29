// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ProceduralMeshComponent.h"
#include "ProcMeshFromStatic.generated.h"

UCLASS()
class FIRSTPERSON415_REDO_API AProcMeshFromStatic : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AProcMeshFromStatic();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	// Post actor calls for Procedural Mesh
	virtual void PostActorCreated() override;
	virtual void PostLoad() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;


	//Procedurally generates Vertices for Polygons
	UPROPERTY()
		TArray<FVector> Vertices;

	UPROPERTY()
		TArray<int> Triangles;

	UPROPERTY()
		TArray<FVector> Normals;

	TArray<FVector2D> UV0;

	UPROPERTY()
		TArray<FLinearColor> VertexColors;

	TArray<FColor> UpVertexColors;
	TArray<FProcMeshTangent> Tangents;

	// Establishes the mesh for the Proceduaral Component
	UPROPERTY(EditAnywhere)
		UStaticMeshComponent* baseMesh;

private:
	UProceduralMeshComponent* procMesh;
	void GetMeshData();
	void CreateMesh();
	


};
