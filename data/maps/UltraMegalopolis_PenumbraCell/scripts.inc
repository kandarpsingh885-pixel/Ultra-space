UltraMegalopolis_PenumbraCell_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, UltraMegalopolis_PenumbraCell_OnFrame
	.byte 0

UltraMegalopolis_PenumbraCell_OnFrame:
	map_script_2 VAR_ULTRA_STORY, 1, UltraMegalopolis_PenumbraCell_EventScript_WakeUp
	.2byte 0

UltraMegalopolis_PenumbraCell_EventScript_WakeUp::
	lockall
	msgbox UltraMegalopolis_PenumbraCell_Text_YearsLater, MSGBOX_DEFAULT
	closemessage
	delay 30
	msgbox UltraMegalopolis_PenumbraCell_Text_Where, MSGBOX_DEFAULT
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_RESCUER, UltraMegalopolis_PenumbraCell_Movement_RescuerIn
	waitmovement 0
	applymovement LOCALID_PLAYER, UltraMegalopolis_PenumbraCell_Movement_FaceDown
	waitmovement 0
	msgbox UltraMegalopolis_PenumbraCell_Text_Rescuer1, MSGBOX_DEFAULT
	closemessage
	playse SE_GLASS_FLUTE
	delay 10
	playse SE_THUNDER
	msgbox UltraMegalopolis_PenumbraCell_Text_TankCracks, MSGBOX_DEFAULT
	msgbox UltraMegalopolis_PenumbraCell_Text_Rescuer2, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_SYS_POKEMON_GET
	setflag FLAG_ULTRA_NO_WHITEOUT
	fadescreen FADE_TO_BLACK
	special ChooseStarter
	msgbox UltraMegalopolis_PenumbraCell_Text_Rescuer3, MSGBOX_DEFAULT
	special HealPlayerParty
	giveitem ITEM_POTION, 2
	msgbox UltraMegalopolis_PenumbraCell_Text_Rescuer4, MSGBOX_DEFAULT
	setflag FLAG_SYS_B_DASH
	msgbox UltraMegalopolis_PenumbraCell_Text_Boots, MSGBOX_DEFAULT
	msgbox UltraMegalopolis_PenumbraCell_Text_Rescuer5, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_RESCUER, UltraMegalopolis_PenumbraCell_Movement_RescuerOut
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_RESCUER
	setflag FLAG_ULTRA_RESCUER_GONE
	setvar VAR_ULTRA_STORY, 2
	releaseall
	end

UltraMegalopolis_PenumbraCell_EventScript_Rescuer::
	end

UltraMegalopolis_PenumbraCell_Movement_RescuerIn:
	walk_up
	walk_up
	walk_up
	step_end

UltraMegalopolis_PenumbraCell_Movement_RescuerOut:
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

UltraMegalopolis_PenumbraCell_Movement_FaceDown:
	face_down
	step_end

UltraMegalopolis_PenumbraCell_Text_YearsLater:
	.string "...Ten years later.$"

UltraMegalopolis_PenumbraCell_Text_Where:
	.string "...Ugh. My head...\p"
	.string "This isn't home.\n"
	.string "Where... is this?$"

UltraMegalopolis_PenumbraCell_Text_Rescuer1:
	.string "???: Shh! Keep your voice down.\p"
	.string "You're in a PENUMBRA lab, under\n"
	.string "the LOWER WARD. They grabbed you\l"
	.string "from your bed last night.\p"
	.string "Don't ask me why. Not yet.\n"
	.string "We don't have time.$"

UltraMegalopolis_PenumbraCell_Text_TankCracks:
	.string "CRACK!\p"
	.string "One of the specimen tanks\n"
	.string "is breaking open!$"

UltraMegalopolis_PenumbraCell_Text_Rescuer2:
	.string "???: Of course. Of COURSE.\p"
	.string "Here! PENUMBRA stole these from\n"
	.string "the RECON SQUAD.\p"
	.string "Take one. NOW!$"

UltraMegalopolis_PenumbraCell_Text_Rescuer3:
	.string "???: ...Not bad. It knows you\n"
	.string "already. Good partners do.\p"
	.string "Here. You'll need these.$"

UltraMegalopolis_PenumbraCell_Text_Rescuer4:
	.string "And these. I... kept them safe.$"

UltraMegalopolis_PenumbraCell_Text_Boots:
	.string "{PLAYER} received a pair of worn\n"
	.string "RECON BOOTS.\p"
	.string "There's a name stitched inside:\n"
	.string "VANE.\p"
	.string "Hold the B Button to run.$"

UltraMegalopolis_PenumbraCell_Text_Rescuer5:
	.string "???: The stairs out are on the\n"
	.string "west side of the next floor.\p"
	.string "There are grunts out there. Your\n"
	.string "partner can handle them.\p"
	.string "And {PLAYER}... don't look for me.$"
