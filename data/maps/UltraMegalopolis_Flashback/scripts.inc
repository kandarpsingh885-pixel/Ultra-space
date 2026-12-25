UltraMegalopolis_Flashback_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, UltraMegalopolis_Flashback_OnFrame
	.byte 0

UltraMegalopolis_Flashback_OnFrame:
	map_script_2 VAR_ULTRA_STORY, 0, UltraMegalopolis_Flashback_EventScript_Memory
	.2byte 0

UltraMegalopolis_Flashback_EventScript_Memory::
	lockall
	msgbox UltraMegalopolis_Flashback_Text_YearsAgo, MSGBOX_DEFAULT
	closemessage
	delay 20
	applymovement LOCALID_VANE, UltraMegalopolis_Flashback_Movement_VaneApproach
	waitmovement 0
	applymovement LOCALID_PLAYER, UltraMegalopolis_Flashback_Movement_FaceDown
	waitmovement 0
	msgbox UltraMegalopolis_Flashback_Text_Vane, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_VANE, UltraMegalopolis_Flashback_Movement_VaneLeave
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_VANE
	delay 60
	playse SE_THUNDER
	fadescreen FADE_TO_WHITE
	delay 30
	fadescreen FADE_FROM_WHITE
	msgbox UltraMegalopolis_Flashback_Text_Flash, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ULTRA_STORY, 1
	fadescreen FADE_TO_BLACK
	warpsilent MAP_ULTRA_MEGALOPOLIS_PENUMBRA_CELL, 6, 6
	waitstate
	releaseall
	end

UltraMegalopolis_Flashback_EventScript_Vane::
	end

UltraMegalopolis_Flashback_Movement_VaneApproach:
	walk_up
	step_end

UltraMegalopolis_Flashback_Movement_VaneLeave:
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

UltraMegalopolis_Flashback_Movement_FaceDown:
	face_down
	step_end

UltraMegalopolis_Flashback_Text_YearsAgo:
	.string "...Ten years ago.$"

UltraMegalopolis_Flashback_Text_Vane:
	.string "VANE: Hey, kiddo. Still awake?\p"
	.string "I have to go through the rift\n"
	.string "tonight. Recon business.\p"
	.string "The SPIRE's light is fading.\n"
	.string "An old friend of mine, ORION,\l"
	.string "thinks he's found a way to fix it.\p"
	.string "...I'm not sure I trust it.\n"
	.string "So I'm going to see for myself.\p"
	.string "Hey. Don't look at me like that.\p"
	.string "While I'm gone, you look after\n"
	.string "your mom, okay?\p"
	.string "And if the lights ever go out...\n"
	.string "don't be scared of the dark.\p"
	.string "The dark is just where the light\n"
	.string "hasn't reached yet.\p"
	.string "I'll be home before you know it.\n"
	.string "That's a promise.$"

UltraMegalopolis_Flashback_Text_Flash:
	.string "Through the window, a violet light\n"
	.string "tore across the sky above the\l"
	.string "SPIRE...\p"
	.string "That was the last night anyone\n"
	.string "saw VANE.$"
