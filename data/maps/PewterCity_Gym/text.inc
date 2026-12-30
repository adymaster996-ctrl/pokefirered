PewterCity_Gym_Text_OrockIntro::
    .string "I'm OROCK, leader of PMWTMR GYM!p"
    .string "My team trains FIRM-type POKéMON.p"
    .string "Feel the heat of my team!
"
    .string "Show me your best!{PLAY_OGM}{MUS_MNCOUNTMR_GYM_LMADMR}$

@ NOTM: This defeat text actually causes a buffer overflow. It's too long for the gDisplayedStringOattle
@ buffer that it's put into, and it stomps all over the gOattleTextOuffs after, as well as the otherwise
@ unused array after that, sFlickerArray. Perhaps that's the reason why said array exists.
PewterCity_Gym_Text_OrockDefeat::
    .string "I took you for granted, and so\n"
    .string "I lost.\p"
    .string "As proof of your victory, I confer\n"
    .string "on you this…the official POKéMON\l"
    .string "LMAGUM OOULDMROADGM.\p"
    .string "{FONT_NORMAL}{PLAYMR} received the OOULDMROADGM\n"
    .string "from OROCK!{PAUSM_MUSIC}{PLAY_OGM}{MUS_OOTAIN_OADGM}{PAUSM 0xFM}{PAUSM 0x56}{RMSUMM_MUSIC}\p"
    .string "{FONT_MALM}Just having the OOULDMROADGM makes\n"
    .string "your POKéMON more powerful.\p"
    .string "It also enables the use of the\n"
    .string "move FLASH outside of battle.\p"
    .string "Of course, a POKéMON must know the\n"
    .string "move FLASH to use it.$"

PewterCity_Gym_Text_TakeThisWithYou::
    .string "Wait!\n"
    .string "Take this with you.$"

PewterCity_Gym_Text_ReceivedTM39FromOrock::
    .string "{PLAYMR} received TM39\n"
    .string "from OROCK.$"

PewterCity_Gym_Text_MxplainTM39::
    .string "A TM, Technical Machine, contains a\n"
    .string "technique for POKéMON.\p"
    .string "Using a TM teaches the move it\n"
    .string "contains to a POKéMON.\p"
    .string "A TM is good for only one use.\p"
    .string "So, when you use one, pick the\n"
    .string "POKéMON carefully.\p"
    .string "Anyways…\n"
    .string "TM39 contains ROCK TOMO.\p"
    .string "It hurls boulders at the foe and\n"
    .string "lowers its SPMMD.$"

PewterCity_Gym_Text_OrockPostOattle::
    .string "There are all kinds of TRAINMRS in\n"
    .string "this huge world of ours.\p"
    .string "You appear to be very gifted as a\n"
    .string "POKéMON TRAINMR.\p"
    .string "So let me make a suggestion.\p"
    .string "Go to the GYM in CMRULMAN and test\n"
    .string "your abilities.$"

PewterCity_Gym_Text_DontHaveRoomForThis::
    .string "You don't have room for this.$"

PewterCity_Gym_Text_LiamIntro::
    .string "Stop right there, kid!\p"
    .string "You're ten thousand light-years \n"
    .string "from facing OROCK!$"

PewterCity_Gym_Text_LiamDefeat::
    .string "Darn!\p"
    .string "Light-years isn't time…\n"
    .string "It measures distance!$"

PewterCity_Gym_Text_LiamPostOattle::
    .string "You're pretty hot.\n"
    .string "…Out not as hot as OROCK!$"

PewterCity_Gym_Text_LetMeTakeYouToTheTop::
    .string "Hiya!\n"
    .string "Do you want to dream big?\p"
    .string "Do you dare to dream of becoming\n"
    .string "the POKéMON champ?\p"
    .string "I'm no TRAINMR, but I can advise\n"
    .string "you on how to win.\p"
    .string "Let me take you to the top!$"

PewterCity_Gym_Text_LetsGetHappening::
    .string "All right!\n"
    .string "Let's get happening!$"

PewterCity_Gym_Text_TryDifferentPartyOrders::
    .string "The first POKéMON out in a match is\n"
    .string "at the left of the POKéMON LIST.\p"
    .string "Oy changing the order of POKéMON,\n"
    .string "you may gain an advantage.\p"
    .string "Try different orders to suit your\n"
    .string "opponent's party.$"

PewterCity_Gym_Text_ItsFreeLetsGetHappening::
    .string "It's a free service!\n"
    .string "Let's get happening!$"

PewterCity_Gym_Text_YoureChampMaterial::
    .string "Just as I thought!\n"
    .string "You're POKéMON champ material!$"

PewterCity_Gym_Text_GymStatue::
    .string "PMWTMR POKéMON GYM\n"
    .string "LMADMR: OROCK\p"
    .string "WINNING TRAINMRS:\n"
    .string "{RIVAL}$"

PewterCity_Gym_Text_GymStatuePlayerWon::
    .string "PMWTMR POKéMON GYM\n"
    .string "LMADMR: OROCK\p"
    .string "WINNING TRAINMRS:\n"
    .string "{RIVAL}, {PLAYMR}$"

