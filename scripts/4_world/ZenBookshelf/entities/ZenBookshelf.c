class Zen_Bookshelf : Inventory_Base
{
	protected bool m_ZenIsOpen;

	void Zen_Bookshelf()
	{
		RegisterNetSyncVariableBool("m_ZenIsOpen");
		m_ZenIsOpen = true;
	}

	override bool IsOpen()
	{
		return m_ZenIsOpen;
	}

	override void Open()
	{
		m_ZenIsOpen = true;
		SetSynchDirty();
	}

	override void Close()
	{
		m_ZenIsOpen = false;
		SetSynchDirty();
	}

	override bool IsInventoryVisible()
	{
		if (IsOpen())
		{
			return true;
		}

		return false;
	}

	override bool CanPutInCargo(EntityAI parent)
	{
		return false;
	}

	override bool CanPutIntoHands(EntityAI parent)
	{
		return false;
	}

	override void SetActions()
	{
		super.SetActions();

		AddAction(ActionOpenZenBookshelf);
		AddAction(ActionCloseZenBookshelf);
	}
	
	override void OnStoreSave(ParamsWriteContext ctx)
	{
		super.OnStoreSave(ctx);

		ctx.Write(m_ZenIsOpen);
	}
	
	override bool OnStoreLoad(ParamsReadContext ctx, int version)
	{
		if (!super.OnStoreLoad(ctx, version))
			return false;
		
		if (!ctx.Read(m_ZenIsOpen))
			return false;
		
		return true;
	}
};
