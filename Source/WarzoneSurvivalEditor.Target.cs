using UnrealBuildTool;
public class WarzoneSurvivalEditorTarget : TargetRules {
 public WarzoneSurvivalEditorTarget(TargetInfo Target) : base(Target) {
 Type = TargetType.Editor; DefaultBuildSettings = BuildSettingsVersion.V5; ExtraModuleNames.Add("WarzoneSurvival");
 }
}