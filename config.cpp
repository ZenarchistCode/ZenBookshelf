/*
	(c) 2026 | ZenBookshelf | Zenarchist
	
	3D Bench Model Credit: https://sketchfab.com/3d-models/old-bookshelf-3f572626cc8242e4b808ecb5d832eaff
*/

class CfgPatches
{
	class ZenBookshelf
	{
		requiredAddons[] =
		{
			"DZ_Data",
			"DZ_Scripts",
			"DZ_Gear_Books",
			"DZ_Gear_Containers",
			"ZenModCore"
		};
	};
};

class CfgMods
{
	class ZenBookshelf
	{
		author = "Zenarchist";
		type = "mod";
		dependencies[]=
		{
			"Game",
			"World",
			"Mission"
		};
		class defs
		{
			class gameScriptModule
			{
				value = "";
				files[] = 
				{ 
					"ZenBookshelf/scripts/3_Game"
				};
			};
			class worldScriptModule
			{
				value = "";
				files[] = 
				{ 
					"ZenBookshelf/scripts/4_World"
				};
			};
			class missionScriptModule
			{
				value = "";
				files[] = 
				{ 
					"ZenBookshelf/scripts/5_Mission"
				};
			};
		};
	};
};

class CfgVehicles
{
	class ZenKitBoxBase;

	class HouseNoDestruct;
	class Container_Base;
	class Inventory_Base;
	class Book_Base;
	
	class ItemBook: Book_Base
	{
		inventorySlot[] += 
		{
			"ZenBook1",
			"ZenBook2",
			"ZenBook3",
			"ZenBook4",
			"ZenBook5",
			"ZenBook6",
			"ZenBook7",
			"ZenBook8",
			"ZenBook9",
			"ZenBook10",
			"ZenBook11",
			"ZenBook12",
			"ZenBook13",
			"ZenBook14",
			"ZenBook15",
			"ZenBook16",
			"ZenBook17",
			"ZenBook18",
			"ZenBook19",
			"ZenBook20",
			"ZenBook21",
			"ZenBook22",
			"ZenBook23",
			"ZenBook24",
			"ZenBook25",
			"ZenBook26",
			"ZenBook27",
			"ZenBook28",
			"ZenBook29",
			"ZenBook30",
			"ZenBook31",
			"ZenBook32",
			"ZenBook33",
			"ZenBook34",
			"ZenBook35",
			"ZenBook36",
			"ZenBook37",
			"ZenBook38",
			"ZenBook39",
			"ZenBook40",
			"ZenBook41",
			"ZenBook42",
			"ZenBook43",
			"ZenBook44",
			"ZenBook45",
			"ZenBook46",
			"ZenBook47",
			"ZenBook48"
		};
	};
	
	class Bear_ColorBase: Container_Base
	{
		inventorySlot[] += 
		{
			"ZenTeddy1",
			"ZenTeddy2",
			"ZenTeddy3"
		};
	};
	
	class Zen_BookshelfKit : ZenKitBoxBase
	{
		scope = 2;
		displayName = "$STR_CfgVehicles_ZenBookshelfKit0";
		descriptionShort = "$STR_CfgVehicles_ZenBookshelf1";
		hiddenSelectionsTextures[] = { "ZenBookshelf\data\textures\bookshelf_kit_co.paa" };
		projectionTypename = "Zen_Bookshelf";
	};

	// This class will display the given p3d if the kit is added to Expansion Market Trader (instead of the box)
	class Zen_BookshelfKit_ExpansionMarketPreview: HouseNoDestruct
	{
		displayName="$STR_CfgVehicles_ZenBookshelf0";
		descriptionShort="$STR_CfgVehicles_ZenBookshelf1";
		model = "ZenBookshelf\data\model\bookshelf.p3d";
		hiddenSelections[] = { "texture" };
		hiddenSelectionsTextures[] = { "ZenBookshelf\data\textures\bookshelf_co.paa" };
	};

	class Zen_Bookshelf : Inventory_Base
	{
		scope = 2;
		displayName = "$STR_CfgVehicles_ZenBookshelf0";
		descriptionShort = "$STR_CfgVehicles_ZenBookshelf1";
		model = "ZenBookshelf\data\model\bookshelf.p3d";
		hiddenSelections[] = { "texture" };
		hiddenSelectionsTextures[] = { "ZenBookshelf\data\textures\bookshelf_co.paa" };
		//forceFarBubble = "true";
		physLayer = "item_large"; // item_small = won't collide physically with player, but our geometry lods will still react to bullets etc.
		weight = 10000;
		itemSize[] = { 10,10 };
		itemBehaviour = 0;
		attachments[] = 
		{
			"ZenTeddy1",
			"ZenTeddy2",
			"ZenTeddy3",
			"ZenBook1",
			"ZenBook2",
			"ZenBook3",
			"ZenBook4",
			"ZenBook5",
			"ZenBook6",
			"ZenBook7",
			"ZenBook8",
			"ZenBook9",
			"ZenBook10",
			"ZenBook11",
			"ZenBook12",
			"ZenBook13",
			"ZenBook14",
			"ZenBook15",
			"ZenBook16",
			"ZenBook17",
			"ZenBook18",
			"ZenBook19",
			"ZenBook20",
			"ZenBook21",
			"ZenBook22",
			"ZenBook23",
			"ZenBook24",
			"ZenBook25",
			"ZenBook26",
			"ZenBook27",
			"ZenBook28",
			"ZenBook29",
			"ZenBook30",
			"ZenBook31",
			"ZenBook32",
			"ZenBook33",
			"ZenBook34",
			"ZenBook35",
			"ZenBook36",
			"ZenBook37",
			"ZenBook38",
			"ZenBook39",
			"ZenBook40",
			"ZenBook41",
			"ZenBook42",
			"ZenBook43",
			"ZenBook44",
			"ZenBook45",
			"ZenBook46",
			"ZenBook47",
			"ZenBook48"
		};
		class GUIInventoryAttachmentsProps
		{
			class Teddy
			{
				name = "$STR_CfgVehicles_ZenBookshelf_Shelf0";
				description = "";
				attachmentSlots[] =
				{
					"ZenTeddy1",
					"ZenTeddy2",
					"ZenTeddy3"
				};
				icon = "set:dayz_inventory image:missing";
			};

			class BooksShelf1
			{
				name = "$STR_CfgVehicles_ZenBookshelf_Shelf1";
				description = "";
				attachmentSlots[] =
				{
					"ZenBook1",
					"ZenBook2",
					"ZenBook3",
					"ZenBook4",
					"ZenBook5",
					"ZenBook6",
					"ZenBook7",
					"ZenBook8",
					"ZenBook9",
					"ZenBook10",
					"ZenBook11",
					"ZenBook12"
				};
				icon = "set:dayz_inventory image:book";
			};

			class BooksShelf2
			{
				name = "$STR_CfgVehicles_ZenBookshelf_Shelf2";
				description = "";
				attachmentSlots[] =
				{
					"ZenBook13",
					"ZenBook14",
					"ZenBook15",
					"ZenBook16",
					"ZenBook17",
					"ZenBook18",
					"ZenBook19",
					"ZenBook20",
					"ZenBook21",
					"ZenBook22",
					"ZenBook23",
					"ZenBook24"
				};
				icon = "set:dayz_inventory image:book";
			};

			class BooksShelf3
			{
				name = "$STR_CfgVehicles_ZenBookshelf_Shelf3";
				description = "";
				attachmentSlots[] =
				{
					"ZenBook25",
					"ZenBook26",
					"ZenBook27",
					"ZenBook28",
					"ZenBook29",
					"ZenBook30",
					"ZenBook31",
					"ZenBook32",
					"ZenBook33",
					"ZenBook34",
					"ZenBook35",
					"ZenBook36"
				};
				icon = "set:dayz_inventory image:book";
			};

			class BooksShelf4
			{
				name = "$STR_CfgVehicles_ZenBookshelf_Shelf4";
				description = "";
				attachmentSlots[] =
				{
					"ZenBook37",
					"ZenBook38",
					"ZenBook39",
					"ZenBook40",
					"ZenBook41",
					"ZenBook42",
					"ZenBook43",
					"ZenBook44",
					"ZenBook45",
					"ZenBook46",
					"ZenBook47",
					"ZenBook48"
				};
				icon = "set:dayz_inventory image:book";
			};
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 5000;
					healthLevels[] =
					{
						{
							1,
							{
								"ZenBookshelf\data\textures\bookshelf.rvmat"
							}
						},
						{
							0.69999999,
							{
								"ZenBookshelf\data\textures\bookshelf.rvmat"
							}
						},
						{
							0.5,
							{
								"ZenBookshelf\data\textures\bookshelf_damage.rvmat"
							}
						},
						{
							0.30000001,
							{
								"ZenBookshelf\data\textures\bookshelf_damage.rvmat"
							}
						},
						{
							0,
							{
								"ZenBookshelf\data\textures\bookshelf_destruct.rvmat"
							}
						}
					};
				};
			};
		};

		soundImpactType = "wood";
	};
};

class CfgSlots
{
	class Slot_ZenTeddy1
	{
		name = "ZenTeddy1";
		displayName = "$STR_CfgVehicles_Bear_ColorBase0";
		ghostIcon = "missing";
	};
	class Slot_ZenTeddy2
	{
		name = "ZenTeddy2";
		displayName = "$STR_CfgVehicles_Bear_ColorBase0";
		ghostIcon = "missing";
	};
	class Slot_ZenTeddy3
	{
		name = "ZenTeddy3";
		displayName = "$STR_CfgVehicles_Bear_ColorBase0";
		ghostIcon = "missing";
	};
	
	class Slot_ZenBook1
	{
		name = "ZenBook1";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook2
	{
		name = "ZenBook2";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook3
	{
		name = "ZenBook3";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook4
	{
		name = "ZenBook4";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook5
	{
		name = "ZenBook5";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook6
	{
		name = "ZenBook6";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook7
	{
		name = "ZenBook7";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook8
	{
		name = "ZenBook8";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook9
	{
		name = "ZenBook9";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook10
	{
		name = "ZenBook10";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook11
	{
		name = "ZenBook11";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook12
	{
		name = "ZenBook12";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook13
	{
		name = "ZenBook13";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook14
	{
		name = "ZenBook14";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook15
	{
		name = "ZenBook15";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook16
	{
		name = "ZenBook16";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook17
	{
		name = "ZenBook17";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook18
	{
		name = "ZenBook18";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook19
	{
		name = "ZenBook19";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook20
	{
		name = "ZenBook20";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook21
	{
		name = "ZenBook21";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook22
	{
		name = "ZenBook22";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook23
	{
		name = "ZenBook23";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook24
	{
		name = "ZenBook24";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook25
	{
		name = "ZenBook25";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook26
	{
		name = "ZenBook26";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook27
	{
		name = "ZenBook27";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook28
	{
		name = "ZenBook28";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook29
	{
		name = "ZenBook29";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook30
	{
		name = "ZenBook30";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook31
	{
		name = "ZenBook31";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook32
	{
		name = "ZenBook32";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook33
	{
		name = "ZenBook33";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook34
	{
		name = "ZenBook34";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook35
	{
		name = "ZenBook35";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook36
	{
		name = "ZenBook36";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook37
	{
		name = "ZenBook37";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook38
	{
		name = "ZenBook38";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook39
	{
		name = "ZenBook39";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook40
	{
		name = "ZenBook40";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook41
	{
		name = "ZenBook41";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook42
	{
		name = "ZenBook42";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook43
	{
		name = "ZenBook43";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook44
	{
		name = "ZenBook44";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook45
	{
		name = "ZenBook45";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook46
	{
		name = "ZenBook46";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook47
	{
		name = "ZenBook47";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};

	class Slot_ZenBook48
	{
		name = "ZenBook48";
		displayName = "$STR_ZenBookshelf_Book";
		ghostIcon = "book";
	};
};

class CfgNonAIVehicles
{
	class ProxyAttachment;

	class ProxyZenTeddy1 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenTeddy1";
		model = "\ZenBookshelf\data\model\proxy\ZenTeddy1.p3d";
	};
	class ProxyZenTeddy2 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenTeddy2";
		model = "\ZenBookshelf\data\model\proxy\ZenTeddy2.p3d";
	};
	class ProxyZenTeddy3 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenTeddy3";
		model = "\ZenBookshelf\data\model\proxy\ZenTeddy3.p3d";
	};

	class ProxyZenBook1 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook1";
		model = "\ZenBookshelf\data\model\proxy\ZenBook1.p3d";
	};

	class ProxyZenBook2 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook2";
		model = "\ZenBookshelf\data\model\proxy\ZenBook2.p3d";
	};

	class ProxyZenBook3 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook3";
		model = "\ZenBookshelf\data\model\proxy\ZenBook3.p3d";
	};

	class ProxyZenBook4 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook4";
		model = "\ZenBookshelf\data\model\proxy\ZenBook4.p3d";
	};

	class ProxyZenBook5 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook5";
		model = "\ZenBookshelf\data\model\proxy\ZenBook5.p3d";
	};

	class ProxyZenBook6 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook6";
		model = "\ZenBookshelf\data\model\proxy\ZenBook6.p3d";
	};

	class ProxyZenBook7 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook7";
		model = "\ZenBookshelf\data\model\proxy\ZenBook7.p3d";
	};

	class ProxyZenBook8 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook8";
		model = "\ZenBookshelf\data\model\proxy\ZenBook8.p3d";
	};

	class ProxyZenBook9 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook9";
		model = "\ZenBookshelf\data\model\proxy\ZenBook9.p3d";
	};

	class ProxyZenBook10 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook10";
		model = "\ZenBookshelf\data\model\proxy\ZenBook10.p3d";
	};

	class ProxyZenBook11 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook11";
		model = "\ZenBookshelf\data\model\proxy\ZenBook11.p3d";
	};

	class ProxyZenBook12 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook12";
		model = "\ZenBookshelf\data\model\proxy\ZenBook12.p3d";
	};

	class ProxyZenBook13 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook13";
		model = "\ZenBookshelf\data\model\proxy\ZenBook13.p3d";
	};

	class ProxyZenBook14 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook14";
		model = "\ZenBookshelf\data\model\proxy\ZenBook14.p3d";
	};

	class ProxyZenBook15 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook15";
		model = "\ZenBookshelf\data\model\proxy\ZenBook15.p3d";
	};

	class ProxyZenBook16 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook16";
		model = "\ZenBookshelf\data\model\proxy\ZenBook16.p3d";
	};

	class ProxyZenBook17 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook17";
		model = "\ZenBookshelf\data\model\proxy\ZenBook17.p3d";
	};

	class ProxyZenBook18 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook18";
		model = "\ZenBookshelf\data\model\proxy\ZenBook18.p3d";
	};

	class ProxyZenBook19 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook19";
		model = "\ZenBookshelf\data\model\proxy\ZenBook19.p3d";
	};

	class ProxyZenBook20 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook20";
		model = "\ZenBookshelf\data\model\proxy\ZenBook20.p3d";
	};

	class ProxyZenBook21 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook21";
		model = "\ZenBookshelf\data\model\proxy\ZenBook21.p3d";
	};

	class ProxyZenBook22 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook22";
		model = "\ZenBookshelf\data\model\proxy\ZenBook22.p3d";
	};

	class ProxyZenBook23 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook23";
		model = "\ZenBookshelf\data\model\proxy\ZenBook23.p3d";
	};

	class ProxyZenBook24 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook24";
		model = "\ZenBookshelf\data\model\proxy\ZenBook24.p3d";
	};

	class ProxyZenBook25 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook25";
		model = "\ZenBookshelf\data\model\proxy\ZenBook25.p3d";
	};

	class ProxyZenBook26 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook26";
		model = "\ZenBookshelf\data\model\proxy\ZenBook26.p3d";
	};

	class ProxyZenBook27 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook27";
		model = "\ZenBookshelf\data\model\proxy\ZenBook27.p3d";
	};

	class ProxyZenBook28 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook28";
		model = "\ZenBookshelf\data\model\proxy\ZenBook28.p3d";
	};

	class ProxyZenBook29 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook29";
		model = "\ZenBookshelf\data\model\proxy\ZenBook29.p3d";
	};

	class ProxyZenBook30 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook30";
		model = "\ZenBookshelf\data\model\proxy\ZenBook30.p3d";
	};

	class ProxyZenBook31 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook31";
		model = "\ZenBookshelf\data\model\proxy\ZenBook31.p3d";
	};

	class ProxyZenBook32 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook32";
		model = "\ZenBookshelf\data\model\proxy\ZenBook32.p3d";
	};

	class ProxyZenBook33 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook33";
		model = "\ZenBookshelf\data\model\proxy\ZenBook33.p3d";
	};

	class ProxyZenBook34 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook34";
		model = "\ZenBookshelf\data\model\proxy\ZenBook34.p3d";
	};

	class ProxyZenBook35 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook35";
		model = "\ZenBookshelf\data\model\proxy\ZenBook35.p3d";
	};

	class ProxyZenBook36 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook36";
		model = "\ZenBookshelf\data\model\proxy\ZenBook36.p3d";
	};

	class ProxyZenBook37 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook37";
		model = "\ZenBookshelf\data\model\proxy\ZenBook37.p3d";
	};

	class ProxyZenBook38 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook38";
		model = "\ZenBookshelf\data\model\proxy\ZenBook38.p3d";
	};

	class ProxyZenBook39 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook39";
		model = "\ZenBookshelf\data\model\proxy\ZenBook39.p3d";
	};

	class ProxyZenBook40 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook40";
		model = "\ZenBookshelf\data\model\proxy\ZenBook40.p3d";
	};

	class ProxyZenBook41 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook41";
		model = "\ZenBookshelf\data\model\proxy\ZenBook41.p3d";
	};

	class ProxyZenBook42 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook42";
		model = "\ZenBookshelf\data\model\proxy\ZenBook42.p3d";
	};

	class ProxyZenBook43 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook43";
		model = "\ZenBookshelf\data\model\proxy\ZenBook43.p3d";
	};

	class ProxyZenBook44 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook44";
		model = "\ZenBookshelf\data\model\proxy\ZenBook44.p3d";
	};

	class ProxyZenBook45 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook45";
		model = "\ZenBookshelf\data\model\proxy\ZenBook45.p3d";
	};

	class ProxyZenBook46 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook46";
		model = "\ZenBookshelf\data\model\proxy\ZenBook46.p3d";
	};

	class ProxyZenBook47 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook47";
		model = "\ZenBookshelf\data\model\proxy\ZenBook47.p3d";
	};

	class ProxyZenBook48 : ProxyAttachment
	{
		scope = 1;
		inventorySlot = "ZenBook48";
		model = "\ZenBookshelf\data\model\proxy\ZenBook48.p3d";
	};
};