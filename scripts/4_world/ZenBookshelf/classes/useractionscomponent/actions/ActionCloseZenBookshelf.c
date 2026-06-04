class ActionCloseZenBookshelf : ActionInteractBase
{
	void ActionCloseZenBookshelf()
	{
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_INTERACTONCE;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_ERECT | DayZPlayerConstants.STANCEMASK_CROUCH;
		m_Text = "#close";
	}

	override void CreateConditionComponents()
	{
		m_ConditionItem = new CCINone;
		m_ConditionTarget = new CCTCursor;
	}

	override bool ActionCondition(PlayerBase player, ActionTarget target, ItemBase item)
	{
		if (!target)
		{
			return false;
		}

		Zen_Bookshelf bookshelf = Zen_Bookshelf.Cast(target.GetObject());

		if (!bookshelf)
		{
			return false;
		}

		if (!bookshelf.IsOpen())
		{
			return false;
		}

		return true;
	}

	override void OnExecuteServer(ActionData action_data)
	{
		Zen_Bookshelf bookshelf = Zen_Bookshelf.Cast(action_data.m_Target.GetObject());

		if (!bookshelf)
		{
			return;
		}

		bookshelf.Close();
	}
};
