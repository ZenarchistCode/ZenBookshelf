modded class PluginRecipesManagerBase extends PluginBase
{
	override void RegisterRecipies()
	{
		super.RegisterRecipies();
		
		RegisterRecipe(new Zen_CraftBookshelfKit);
		RegisterRecipe(new Zen_DeCraftBookshelfKit);
	}
};
