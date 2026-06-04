# What Is This?

This mod adds a craftable bookshelf storage item to the game.

Use 99 Nails on 10 Wooden Planks to craft the kit. 

Use a screwdriver to de-craft the shelf back into a kit.

Crafting new kits can be disabled via `ZenModPackConfig.json` if you have my ZenModPack (eg. if you only want it to be purchasable from a trader).

Storage:
* 64 Books
* 3 teddy bears

Works with vanilla books, my ZenSkills books and Terje's skill books - if you want to add extra modded books to the slots (eg. BBP book, any book item which does not inherit from Vanilla's ItemBook), check my YouTube guide for details: https://youtu.be/4vN6_sAP_1Y

# Installation Instructions:

Install this mod like any other mod - copy it into your server folder and add it to your mods list. Make sure to copy the .bikey into your server keys if you're not using a server management tool like OmegaManager which does that automatically.

Make sure to merge the types.xml into your server types and adjust the item's lifetime, or the items will despawn on server restart and/or if no players are around. The types.xml file is in the mod folder and listed below.

This mod must be installed on both the server & client.

# 3D Model Credits:

The 3D models were free on Sketchfab under the CC Attribution-NonCommercial license.

Original Model: https://sketchfab.com/3d-models/old-bookshelf-3f572626cc8242e4b808ecb5d832eaff

# Repack & Source Code:

You can repack this mod if you like, and do anything else you want with it for that matter. Just make sure to credit the original 3D model creator. The source code is on my GitHub at www.zenarchist.com

Enjoy!






# Types.xml

```xml
	<!-- Bookshelf -->
	<type name="Zen_Bookshelf">
        <lifetime>604800</lifetime>
        <flags count_in_cargo="0" count_in_hoarder="0" count_in_map="1" count_in_player="0" crafted="1" deloot="0"/>
    </type>
	<type name="Zen_BookshelfKit">
		<nominal>0</nominal>
		<lifetime>14400</lifetime>
		<restock>0</restock>
		<min>0</min>
		<quantmin>-1</quantmin>
		<quantmax>-1</quantmax>
		<cost>100</cost>
		<flags count_in_cargo="0" count_in_hoarder="0" count_in_map="1" count_in_player="0" crafted="0" deloot="0"/>
		<category name="tools" />
		<tag name="floor"/>
		<usage name="Industrial" />
    </type>
```