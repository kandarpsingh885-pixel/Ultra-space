UltraMegalopolis_ReconHQ_MapScripts::
	.byte 0

UltraMegalopolis_ReconHQ_EventScript_Desk::
	msgbox UltraMegalopolis_ReconHQ_Text_Desk, MSGBOX_NPC
	end

UltraMegalopolis_ReconHQ_EventScript_Guard::
	msgbox UltraMegalopolis_ReconHQ_Text_Guard, MSGBOX_NPC
	end

UltraMegalopolis_ReconHQ_Text_Desk:
	.string "Welcome to Ultra Recon HQ.\p"
	.string "Squad briefings resume after the\n"
	.string "blackout drill. Stay close to the\l"
	.string "Spire until then.$"

UltraMegalopolis_ReconHQ_Text_Guard:
	.string "Upper floors are sealed.\p"
	.string "Clearance comes from the top.\n"
	.string "Don't ask me whose top.$"
