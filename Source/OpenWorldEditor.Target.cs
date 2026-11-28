using UnrealBuildTool;

public class OpenWorldEditorTarget : TargetRules
{
    public OpenWorldEditorTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Editor;
        DefaultBuildSettings = BuildSettingsVersion.V4;
        IncludeOrderVersion = EngineIncludeOrderVersion.Unreal5_3;
        ExtraModuleNames.Add("OpenWorld");
    }
}