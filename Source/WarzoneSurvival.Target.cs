using UnrealBuildTool;
public class WarzoneSurvivalTarget : TargetRules {
 public WarzoneSurvivalTarget(TargetInfo Target) : base(Target) {
 Type = TargetType.Game; DefaultBuildSettings = BuildSettingsVersion.V5; ExtraModuleNames.Add("WarzoneSurvival");
 }
}