#include "Test.h"
#include "Modules/ModuleManager.h"

IMPLEMENT_MODULE(FTestModule, Test); 

void FTestModule::StartupModule()
{
	UE_LOG(LogTemp, Warning, TEXT("Test Module Started!"));
}

void FTestModule::ShutdownModule()
{
	UE_LOG(LogTemp, Warning, TEXT("Test Module Shutdown!"));
}