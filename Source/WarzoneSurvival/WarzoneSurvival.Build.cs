using UnrealBuildTool;
public class WarzoneSurvival : ModuleRules {
 public WarzoneSurvival(ReadOnlyTargetRules Target) : base(Target) {
 PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
 PublicDependencyModuleNames.AddRange(new string[] {"Core","CoreUObject","Engine","InputCore","EnhancedInput","UMG","NetCore"});
 }
}