#include "Temporary.h"
#include "Modules/ModuleManager.h"

IMPLEMENT_MODULE(FTemporaryModule, Temporary);

void FTemporaryModule::StartupModule()
{
	UE_LOG(LogTemp, Warning, TEXT("Temporary Plugin Started!"));
}

void FTemporaryModule::ShutdownModule()
{
	UE_LOG(LogTemp, Warning, TEXT("Temporary Plugin Shutdown!"));
}