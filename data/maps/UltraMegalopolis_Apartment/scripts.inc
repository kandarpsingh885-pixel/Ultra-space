UltraMegalopolis_Apartment_MapScripts::
	.byte 0

UltraMegalopolis_Apartment_EventScript_Mom::
	lock
	faceplayer
	goto_if_ge VAR_ULTRA_STORY, 7, UltraMegalopolis_Apartment_EventScript_MomProud
	msgbox UltraMegalopolis_Apartment_Text_MomWorried, MSGBOX_DEFAULT
	special HealPlayerParty
	release
	end

UltraMegalopolis_Apartment_EventScript_MomProud::
	msgbox UltraMegalopolis_Apartment_Text_MomProud, MSGBOX_DEFAULT
	special HealPlayerParty
	release
	end

UltraMegalopolis_Apartment_Text_MomWorried:
	.string "LUMA: {PLAYER}!! Oh, thank the\n"
	.string "light, you're safe!\p"
	.string "Your bed was empty this morning.\n"
	.string "I searched every street!\p"
	.string "...PENUMBRA took you?\n"
	.string "Under OUR ward?\p"
	.string "...No. Not you too.\n"
	.string "Not like your father.\p"
	.string "...Go. Finish your exam.\n"
	.string "Then come straight home.$"

UltraMegalopolis_Apartment_Text_MomProud:
	.string "LUMA: Something came through the\n"
	.string "rift and you fought it off?\p"
	.string "...You really are your father's\n"
	.string "child. Rest up a moment.$"
