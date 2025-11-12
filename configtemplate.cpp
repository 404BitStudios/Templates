class CfgPatches
{
    class ;
    {
        units[] = {};
        weapons[] = {};
        requiredVersion =;
        requiredAddons[] =
        {
          
        };
    };
};

class CfgVehicles
{
    class Clothing;

    class _ColorBase : Clothing {};

    class  : Tshirt_ColorBase
    {
        scope = ;
        displayName = "";
        descriptionShort = "";
        hiddenSelections[] = { "zbytek" };
        hiddenSelectionsTextures[] =
        {
        };
        itemsCargoSize[] = {  };
        heatIsolation = ;
        visibilityModifier = ;
        weight = ;
        absorbency = ;
    };
};