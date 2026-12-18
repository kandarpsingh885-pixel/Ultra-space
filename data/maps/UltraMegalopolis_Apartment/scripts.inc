UltraMegalopolis_Apartment_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, UltraMegalopolis_Apartment_OnFrame
	.byte 0

UltraMegalopolis_Apartment_OnFrame:
	map_script_2 VAR_ULTRA_STORY, 1, UltraMegalopolis_Apartment_EventScript_WakeUp
	.2byte 0

UltraMegalopolis_Apartment_EventScript_WakeUp::
	lockall
	msgbox UltraMegalopolis_Apartment_Text_YearsLater, MSGBOX_DEFAULT
	closemessage
	delay 30
	applymovement LOCALID_APT_MOM, UltraMegalopolis_Apartment_Movement_MomWalk
	waitmovement 0
	applymovement LOCALID_PLAYER, UltraMegalopolis_Apartment_Movement_FaceDown
	waitmovement 0
	msgbox UltraMegalopolis_Apartment_Text_WakeUp, MSGBOX_DEFAULT
	setflag FLAG_SYS_B_DASH
	msgbox UltraMegalopolis_Apartment_Text_Boots, MSGBOX_DEFAULT
	setvar VAR_ULTRA_STORY, 2
	releaseall
	end

UltraMegalopolis_Apartment_EventScript_Mom::
	lock
	faceplayer
	goto_if_ge VAR_ULTRA_STORY, 5, UltraMegalopolis_Apartment_EventScript_MomProud
	msgbox UltraMegalopolis_Apartment_Text_MomGo, MSGBOX_DEFAULT
	release
	end

UltraMegalopolis_Apartment_EventScript_MomProud::
	msgbox UltraMegalopolis_Apartment_Text_MomProud, MSGBOX_DEFAULT
	special HealPlayerParty
	release
	end

UltraMegalopolis_Apartment_Movement_MomWalk:
	walk_up
	step_end

UltraMegalopolis_Apartment_Movement_FaceDown:
	face_down
	step_end

UltraMegalopolis_Apartment_Text_WakeUp:
	.string "LUMA: {PLAYER}! You're up.\n"
	.string "Bad dream again?\p"
	.string "...It's that night, isn't it.\n"
	.string "I still dream about it too.\p"
	.string "But not today. Today is your\n"
	.string "RECON EXAM!\p"
	.string "The BLACKOUT DRILL starts any\n"
	.string "minute. They'll cut the power to\l"
	.string "the whole city.\p"
	.string "DULSE wants you on the SPIRE DECK.\n"
	.string "Up the grand stairs, north of\l"
	.string "the plaza.$"

UltraMegalopolis_Apartment_Text_Boots:
	.string "LUMA: Oh! Take these.\n"
	.string "Your father's old Recon boots.\p"
	.string "Hold the B Button to run.\p"
	.string "...He'd be proud of you, you know.$"

UltraMegalopolis_Apartment_Text_MomGo:
	.string "LUMA: The Spire is north of the\n"
	.string "plaza, up the grand stairs.\p"
	.string "Be careful out there in the dark.$"

UltraMegalopolis_Apartment_Text_MomProud:
	.string "LUMA: Something came through the\n"
	.string "rift and you fought it off?\p"
	.string "...You really are your father's\n"
	.string "child. Rest up a moment.$"

UltraMegalopolis_Apartment_Text_YearsLater:
	.string "...Ten years later.$"
