#pragma once
// Spoken descriptions of the interlude illustrations, one per page, read on
// request (Square). Drafted from the extracted pages and checked by a second
// reviewer. Wired up in docs/GAMEPLAY_TEXT_READER.md (interlude descriptions).
#include <cctype>
#include <optional>
#include <string>
#include <string_view>
#include <vector>
namespace a11y {
struct InterludeDescription {
    // The episode subtitle the interlude title shows, such as
    // "Episode 1: The Coming of a New Dawn".
    std::string_view subtitle;
    std::vector<std::string_view> pages;
};
inline const std::vector<InterludeDescription> &interlude_descriptions() {
    static const std::vector<InterludeDescription> table{
        // Episode 01 - The Coming of a New Dawn
        {"The Coming of a New Dawn",
         {"A dark chamber opens onto space. In the left foreground, Deus leans forward with his "
          "head bowed: a mane of spiked white hair, a gold-and-black mask, and massive pale "
          "armour across his shoulders. Behind him, the small, wizened Kalrow crouches on a "
          "ledge between tall pillars, gripping a long staff, his eyes glowing yellow. Beyond, "
          "a crescent moon and a dark, spiked warship hang over the glowing blue curve of a "
          "planet. Near the bottom right, a tiny white mech wrapped in red light dives toward "
          "the world, clawed arm out and a big spiked gun on its back: the PTX-40A vital suit "
          "from Capcom's Lost Planet.",
          "Against a soft glow of pink and white, Mithra fills the right of the picture, eyes "
          "closed, face tilted up in calm concentration. She has long dark hair with straight "
          "bangs, two long braids bound in metal rings, a tall pink-and-gold lotus headdress, a "
          "gold collar and a blue jewel on a gold chain. In the distance on the left, a smaller "
          "image of her floats in white and purple robes, arms bent and hands turned upward in "
          "prayer.",
          "The same view as the first page: Deus, Kalrow, the warship and the planet. The "
          "little red mech is gone."}},
        // Episode 02 - Betrayal and Vengeance
        {"Betrayal and Vengeance",
         {"Drawn like religious art. A weathered mandala on an aged, mottled green surface, "
          "crossed by eight broad gold bands that radiate like the spokes of a wheel. At its "
          "centre, a crowned, many-armed figure stands on a lotus inside a red-and-pink "
          "blossom, framed by intricate square and circular borders. Around it, eight round "
          "petal panels each hold a small figure on a lotus, like icons of gods. Among them are "
          "a meditating ruler at the top, a serene woman with a halo, a six-armed warrior "
          "holding swords, a fierce white-haired swordsman at the bottom, a hulking bearded "
          "figure, and an old man with a ringed staff. Outside the ring, on the right, sits a "
          "small four-bladed pinwheel emblem: the Yashichi, Capcom's classic bonus item.",
          "A nightmare in red and black. A monstrous demon with three snarling faces, glowing "
          "eyes, wild dark hair and six muscular arms crouches over a field of fire, a necklace "
          "of turquoise beads across its chest. Its hands grip a trident, spears and blades. "
          "One raised fist holds a limp human figure by the neck, and more bodies hang from "
          "spears at the edges. Behind the flames, pagodas and rooftops burn on the horizon.",
          "Painted like an old Japanese scroll. Golden rays shine down, and swirling clouds "
          "carry seven haloed figures across the top half. In the centre sits a bearded ruler "
          "in gold, hands raised in blessing. Around him are a white-bearded giant in green, a "
          "dark-haired figure, a woman with a golden halo and one finger raised, a long-haired "
          "swordsman holding a katana upright, a fierce red-and-white figure covered in "
          "swirling markings, and a small figure in yellow and red with a staff. Below the "
          "clouds, the sky cracks with yellow lightning, and a red, many-armed figure tumbles "
          "headfirst into black-and-red flames."}},
        // Episode 03 - Hell on Gaea
        {"Hell on Gaea",
         {"A sun-bleached desert of red rock under a hazy sky. Through swirling dust, Asura "
          "walks toward us wrapped in a heavy, tattered cloak, only his spiked white hair and "
          "shadowed eyes showing. On the right, a huge close-up of his face fills the frame: "
          "dark skin, a gold swirl on his forehead, the ragged cloak pulled up over his mouth, "
          "eyes narrowed. Perched in his hair by his ear sits the small Golden Spider, its "
          "round golden body glowing. Streaks of light cut across the picture.",
          "A wide, cracked plain under a vast, cloudy sky. On the right, seen from behind, the "
          "cloaked Asura looks toward the ruins of a town: crumbling walls, broken buildings, "
          "scrubby trees and tall, weathered towers. Huge pale curved structures arc across the "
          "far horizon, and sunlight glares from the upper right.",
          "A vast, misty canyon seen from high above. A long natural stone arch spans the "
          "gorge, waterfalls spilling into the depths and mossy pillars of rock rising through "
          "the haze. Tiny on the arch stands the cloaked, white-haired figure, a thin glint of "
          "thread hanging just above him. Distant mountains and the great arcs fill the "
          "horizon, and on the right a dark cloud glows from inside with red fire."}},
        // Episode 04 - Old Friends, New Enemies
        {"Old Friends, New Enemies",
         {"A tall, dim chamber of carved bronze walls lit by amber lamps. We look past the "
          "gleaming gold shoulders of Deus at five demigods standing in a half circle. From the "
          "left: Sergei, lean, with long silver hair and a gold eyepiece, smirking with a hand "
          "at his chin. Yasha, black topknot and a gold, beak-like mask over his eyes, arms "
          "folded. In the centre, the massive Augus, covered in red swirling tattoos, wild "
          "white hair and beard, grinning with his chin on a giant black gauntlet. Kalrow, "
          "wizened, leaning on a carved staff. And on the right, Olga, flowing blonde hair and "
          "ornate armour, sneering as she thrusts a long-nailed hand toward us.",
          "The same bronze hall, arches glowing behind. Deus, stern, with swept-back pale blond "
          "hair and a short beard, in a high-collared white cloak over gold and red armour, "
          "sweeps one arm toward us. His gauntlet ends in long, pointed gold claws that reach "
          "almost out of the picture. His other hand is clenched at his chest, and his eyes "
          "glow white.",
          "A blood-red background. In the centre, Augus grins with bared teeth as he raises a "
          "colossal black gauntlet, carved with silver swirls, toward us. Behind him on the "
          "left stands the masked Yasha, calm, one hand raised. Looming over them both in deep "
          "red is a giant, shadowy image of Asura: spiked hair, one glowing white eye, a savage "
          "grin. At the far right edge floats a tiny pixel-art robot holding a gun: Mobi-chan, "
          "from Capcom's Side Arms."}},
        // Episode 05 - Hollow Victory
        {"Hollow Victory",
         {"Painted in textured watercolour, washed in teal, green and magenta. Against a dark "
          "teal wall with a faint swirling emblem, Olga scowls sideways in front, long blonde "
          "hair and armoured shoulders, a finger at her bared teeth. Behind her, Augus leans "
          "back laughing, a huge gauntlet on his knee. In the background on the left, the "
          "small, red-skinned Kalrow sits with white whiskers, a tall orange collar and a "
          "curling staff.",
          "A starry, blue-green night. On the left, seen from behind, Deus in a cream-and-red "
          "cloak rests a gauntleted hand on the head of Yasha, who bows his head, his gold mask "
          "over his eyes. To the right, a green-tinted Kalrow, one eye glowing, grips his "
          "curling staff and stares out at us. Floating behind them, pale and blue, is the "
          "enormous, rounded, armoured shape of Wyzen, a halo ring above him and blood running "
          "from his mouth.",
          "Swirling green clouds on a dark blue sky. Leaping across the top half is a huge, "
          "green-tinted image of Yasha in armour, a long scarf streaming behind him. Below "
          "stand three demigods. On the left, Sergei, slim and grinning, long purple hair, one "
          "hand spread. In the middle, Augus, a hand on a long sheathed sword. On the right, "
          "Deus, towering in a white-and-gold cloak, his face behind a gold mask, looking down "
          "at them."}},
        // Episode 06 - Confessions of a Mask
        {"Confessions of a Mask",
         {"A dark chamber, seen at a sharp tilt. A tall glass capsule bound in cables glows "
          "brilliant pale blue. Inside floats Mithra, eyes closed, arms loose: long dark "
          "braids, a pink-and-gold headdress, white-and-blue robes. In the foreground, almost a "
          "silhouette, Yasha stands with his back to us, long dark hair in a topknot and a "
          "flowing scarf, looking up at her. Small red and blue lights drift in the dark.",
          "A cosmic vision. A vortex of pink and red streaks surrounds deep blue space and a "
          "glowing planet. Rising behind the planet is a colossal, muscular blue figure covered "
          "in glowing, circuit-like patterns, three pinpoint eyes in his face, palms pressed "
          "together in prayer, a huge spoked halo like a wheel of light behind his head. In "
          "front of him, small and bright, floats Mithra in her priestess robes, a star of "
          "golden light blazing between her hands.",
          "A burst of red. In the right foreground, in cold blue-grey, Yasha faces us with his "
          "head lowered, his ornate silver mask covering his eyes and cracked across its face, "
          "mouth set grimly, a big round armoured shoulder guard in front. Behind him, painted "
          "entirely in red, Asura is caught mid-strike, eyes glowing, huge carved gauntlets "
          "raised, slashed by streaks of white light as white splashes burst across the "
          "picture.",
          "A black screen."}},
        // Episode 07 - A Father's Duty
        {"A Father's Duty",
         {"A warm, lamp-lit room of carved wooden pillars. In front, Durga, with long dark "
          "hair, a gold fan-shaped hair ornament and a lilac gown, stands with arms folded, "
          "glancing back with a teasing wink. Behind her, a young, bare-chested Asura, spiky "
          "white hair and gold armour along one arm, looks back at her awkwardly. In the "
          "background, Mithra covers her mouth, giggling. On a table beside a steaming teapot "
          "and chopsticks sits a cereal-style box marked POW in chunky pixel letters: Capcom's "
          "classic POW power-up.",
          "A split image in purple and pink. On the left, a close-up of Asura's face, glaring "
          "sideways, jaw clenched, eyes shining white with anger. On the right, Mithra floats "
          "in a burst of golden light, eyes closed, palms pressed together in prayer, a halo "
          "over her head and glowing rings circling her.",
          "Back in the room, Asura storms toward us, scowling, his gold-armoured arm leading. "
          "Behind him, Yasha, unmasked, with a long dark ponytail, reaches a clawed gauntlet "
          "after him, shouting. Mithra, in a blue dress, clasps her hands to her chest, tears "
          "in her eyes. On the left, Durga holds up a hand in worry."}},
        // Episode 08 - Willing Sacrifices
        {"Willing Sacrifices",
         {"A huge, rounded boulder sits on a ledge of flat stones, glowing against a hazy "
          "orange-red sky. Its centre is split by a star-shaped web of dark cracks, and within "
          "them a face can just be made out, as if someone were sealed inside the stone. Small "
          "stacked-stone cairns stand in front, lit with patches of red light.",
          "The picture is split diagonally. On the left, in reddish brown, a man in a patterned "
          "tunic and cap pulls a frightened little girl along a rocky path as a giant, spiny "
          "Gohma with gaping, toothed jaws charges after them. On the right, washed in pale "
          "blue, a young woman with long dark hair and a fur-trimmed green coat stands half "
          "turned away, head bowed, holding a small bunch of white and yellow flowers.",
          "A battlefield under a burning red sky crossed by arcs of light. Rows of dark, "
          "hulking soldiers stand in formation in the background, each holding a tall golden "
          "staff. The ground in front is littered with the bodies of Gohma and humans, many "
          "pierced by golden spears. A man in a fur-trimmed coat kneels slumped, run through by "
          "several spears, head bowed. The little girl kneels beside him, staring up in shock, "
          "his cap on the ground between them.",
          "A pale blue sky full of drifting white petals. In front, the young woman in the "
          "green, fur-trimmed coat and red sash reaches out a hand and calls out, white lilies "
          "blooming beside her. Behind her, walking away, Asura, bare-chested, with golden "
          "armour on his arms and a tattered cloak at his waist, looks up at the sky. Above "
          "them, a colossal, ghostly warship of blades and rings hangs in the haze."}},
        // Episode 09 - The Best Laid Plans
        {"The Best Laid Plans",
         {"Four tall portrait panels side by side, each tinted a different colour. Green: "
          "Yasha, black topknot and gold mask, mouth open as he speaks. Pink: Olga, long "
          "pale-blonde hair and gold armour, shouting, one hand thrust forward. Blue: Sergei, "
          "long silver hair draped across his face, covering his eyes with a gloved hand in a "
          "theatrical pose. Brown: Deus, stern and bearded, in a high-collared coat, holding a "
          "goblet in an ornate gauntlet.",
          "In purple and red. On the right, Sergei leans back with arms spread, smiling smugly. "
          "Below him, Olga turns toward him, shouting. At the bottom left, Deus in his white "
          "cloak is seen from behind. Looming in the shadows behind them is Augus, in deep red, "
          "with a wild, flame-like white mane, swirling markings and an enormous sword with a "
          "red-wrapped hilt slung across his back, glaring down."}},
        // Episode 10 - Words of Wisdom
        {"Words of Wisdom",
         {"Drawn as a Japanese ink-wash scroll on aged yellow paper, with a vertical line of "
          "calligraphy and a red seal in the corner, in the brush style of Capcom's Okami. On a "
          "grassy field, a giant, round-faced soldier in segmented armour lies asleep on his "
          "side, two small white birds perched on his helmet. In front, three squat, bug-eyed "
          "soldiers in gold-patterned armour crouch gossiping. One doodles faces in the dirt "
          "with a stick; another leans on a golden ringed staff. A fourth lies flat on his face "
          "by the giant's elbow. Faint in the misty upper right, the grey silhouette of Sagat "
          "from Street Fighter launches a small soldier skyward with his Tiger Uppercut.",
          "The same scroll style. On the left, the giant soldier's round face fills the frame, "
          "a glint in his eye as he tells his tale, the three small soldiers crowding behind "
          "him wide-eyed. On the right, in swirling ink, Augus, a towering warrior with a wild, "
          "flaming mane, red markings and a huge curved sword, lunges through clouds of black "
          "brushstrokes. At the bottom centre sits a small white wolf with red markings on her "
          "face: Amaterasu from Okami, with a tiny figure perched on her head, likely her "
          "companion Issun. In the top right, a tiny chubby soldier zooms through the sky, one "
          "arm turned into a cannon.",
          "A high view over a misty hot spring among rocks, glowing lanterns at the far edge "
          "and small figures bathing in the steam. In the foreground, the giant soldier and a "
          "small one lie on their stomachs on a rock, peeking over the edge. On the right, two "
          "more climb another rock to look. At the bottom right, a little black cat lies on its "
          "belly beside them, peeking too, with a green scarf round its neck and a staff topped "
          "with a big paw: a Melynx from Monster Hunter."}},
        // Episode 11 - The Final Lesson
        {"The Final Lesson",
         {"A low view across a village plaza under a dramatic pink-and-red sky, clouds "
          "streaking out from the centre. All around, villagers in dark coats, red sashes and "
          "round caps kneel with hands clasped, or lie face down, bowing; some raise their "
          "joined hands above their heads. In the middle, small and lit by a white glow, the "
          "girl stands alone, hand pressed to her chest, face twisted in distress, long dark "
          "hair flying.",
          "A barren, rocky plain under a swirling red-and-purple sky. In the distance, a "
          "blinding burst of white and gold light erupts from the ground, a beam shooting "
          "straight up into a vortex of clouds. In the right foreground, seen from behind, the "
          "girl runs toward it at full stride, fists clenched, dark hair streaming, small rocks "
          "flying around her."}},
        // Episode 11.5 - Forging Ahead
        {"Forging Ahead",
         {"An evening view over a vast city of jagged, art-deco skyscrapers glowing orange and "
          "red under dark clouds. A colossal spiked ring arcs over the whole city, and long, "
          "sleek airships drift between the towers along curving trails of white light. In the "
          "foreground, small cloaked figures walk along a wide plaza with stairs and railings. "
          "On the right, beside a glowing doorway, two stout armoured soldiers stand chatting, "
          "one gesturing with a raised hand.",
          "A bright blue sky with soft clouds. In the centre, a brilliant white light glows "
          "within rings of rainbow colour, and around it eight glowing white circular seals "
          "form a ring, each covered in small script like a magic circle, with faint lotus "
          "petals behind them.",
          "Against a hazy golden glow, seen from below, Deus stands on a long, narrow beam "
          "slanting across the picture: stern and bearded, with swept-back grey hair, a "
          "billowing purple-and-white cloak with high gold-trimmed shoulders, and ornate "
          "gold-and-red armour at the waist."}},
        // Episode 12 - Gods of Death
        {"Gods of Death",
         {"Loose pencil and watercolour on white paper, by Hiroshi Matsuyama, head of "
          "CyberConnect2, the studio that made the game. In a dark cavern of grey and red, "
          "edged with yellow fire, Asura stands hunched, head bowed, fists hanging, his body "
          "radiating white-gold light. Beside him, the Golden Spider dangles on a long thread. "
          "Hand-lettered along the bottom: CyberConnect2, Hiroshi Matsuyama.",
          "A pencil close-up of Asura's face against a burst of pale yellow light: spiked white "
          "hair, blank white eyes, teeth clenched in rage. Lettered below: To all team members.",
          "His head tilts back, mouth stretched wide in a scream, light exploding around it. "
          "Lettered below: Regret it to death!",
          "The scream seen from further above, his gaping mouth at the centre of a starburst of "
          "light and pencil strokes. Lettered below: I do have a high hope for the project's "
          "reanimation.",
          "The scream seen from almost straight above, the whole figure now a burst of "
          "radiating lines. Lettered: Please remember, that I am the most enthusiastic fan of "
          "you all."}},
        // Episode 13 - Cause and Effect
        {"Cause and Effect",
         {"A wide desert plain under a blue sky. Behind, a gigantic explosion of dust tears "
          "through a line of hulking red-and-black Gohma, chunks of them flying apart. In the "
          "centre foreground, tiny against the blast, Sergei stands posed on one leg with arms "
          "flung wide, a ring of blades seeming to circle him, his long shadow stretching "
          "toward us.",
          "A deep red background crossed by glowing pink lines. Dark silhouettes of Gohma are "
          "sliced to pieces: severed limbs, horned heads, a huge shark-toothed beast at the "
          "lower left. In front, Sergei, with long purple hair, ornate gold gauntlets and a "
          "gold crest, strikes a vain pose, one gloved hand drawn across his face, smiling "
          "smugly with one eye showing.",
          "A rocky landscape under a dark, streaked blue sky. Sergei bends backward at an "
          "absurd angle, his upside-down face goggling at us, one hand raised above his head "
          "and the other reaching toward a soldier on the right, whose smooth bronze helmet "
          "covers his whole face, with a small crown-shaped piece just above it."}},
        // Episode 14 - Gods and Men
        {"Gods and Men",
         {"A misty, cracked mud plain dotted with spiky tufts of grass. On the ground lies an "
          "ornate oval tablet in a carved gold frame, its pale face covered in columns of blue "
          "script, a crack running through it and two small chips lying nearby. In the bottom "
          "right corner, tiny among the grass, crouches a little green figure with a shock of "
          "orange hair: a Blanka figurine, from Street Fighter.",
          "An explosion of orange and yellow light, rocks flying in comic-book speed lines. "
          "Giant Gohma are blasted apart: a tusked, elephant-like beast flung upside down, a "
          "spiked one with a whipping tail. At the centre, a small figure, blackened and "
          "outlined in glowing yellow, leaps through the air. On the right, a golden, "
          "skull-faced soldier is thrown back, and in the corner a pale, bug-eyed soldier "
          "screams, hands raised.",
          "Through curtains of vertical white streaks, like a storm, an enormous, ghostly white "
          "shape rises behind a dark mountain ridge, shoulders like hills, arms spread and "
          "claws open, two red eyes glowing. On the very peak in front stands a tiny dark "
          "figure, leaning back with arms flung out, roaring at the sky."}},
        // Episode 15 - A New Cause
        {"A New Cause",
         {"A warm sandstone office with tall pillars and two teal lanterns. In the left "
          "foreground, seen from behind, Yasha, unmasked, broad-shouldered with a black "
          "topknot, stands in dark, silver-patterned armour, long pale sashes down his back. "
          "Across the room, Deus, bearded, in a long white-and-gold coat, raises a clawed gold "
          "gauntlet as he speaks. Through a tall barred window on the left, two small fighters "
          "in white and red are caught mid-move outside: one flies feet-first in Dhalsim's "
          "Drill Kick, the other leaps with a rising Shoryuken, both from Street Fighter.",
          "A ruined village under black smoke and a sickly yellow glow. Collapsed buildings, "
          "rubble and bodies lie everywhere. On the left, a man kneels in tears, cradling his "
          "young son's bloodied, limp body. Behind him a woman stares blankly, and on the right "
          "a girl weeps over someone on the ground. Yasha stands in the middle of it all in "
          "dark armour, looking down at the grieving father. Far off on a stone tower, a tiny "
          "purple-haired figure stands with arms flung wide. In the bottom right corner, a bald "
          "man's face peeks into the frame, one hand raised in an OK sign.",
          "Back in the office. In front, Yasha now wears his gold, beak-like mask, head "
          "lowered, dark armour open over his chest. Behind him on the right, Deus sits on the "
          "steps of a dais, one leg crossed, chin on his hand, watching. On the far left, Olga "
          "peeks out from behind a pillar."}},
        // Episode 15.5 - Defiance
        {"Defiance",
         {"A misty mountaintop under a pale sky. In the background, an enormous grey Gohma with "
          "red-veined hide and curved tusks lies slumped and defeated, a tiny figure with a "
          "long sword sitting on top of it. In the right foreground, only the legs of a tall "
          "man in dark boots are visible, the hem of a long white coat above them. Two narrow "
          "panels frame the picture like comic close-ups: on the left, Augus's grinning, "
          "bearded face and wild white hair; on the right, the stern, gold-masked eyes of Deus.",
          "A clash of blades in red speed lines and flashing light. On the left, Augus roars, "
          "red tattoos across his chest, swinging a long, gleaming sword one-handed. On the "
          "right, Deus crouches to meet the blow, his face streaked with gold markings, "
          "blocking with a pair of ornate, chained batons.",
          "Seen from below against a bright blue sky, the sun blazing between them. On the "
          "left, Augus, a torn white sash at his waist, holds up a long, golden, curved sword. "
          "On the right, Deus in white and gold, his cape swept back, raises his own weapon. "
          "The two blades cross against the sun like a pact."}},
        // Episode 16 - Power Struggle
        {"Power Struggle",
         {"A watercolour in rose, purple and gold, edged with glittering gold lines and big "
          "pink peonies. On the left, seen through layered rings of purple machinery, like "
          "looking down a tunnel, a glowing, translucent blue figure sits at the centre, ringed "
          "with halos, one hand raised. On the right, Olga, with long flowing blonde hair and "
          "gold armour, gestures toward it with an open hand, smiling with half-closed eyes."}},
        // Episode 17 - Feet of Clay
        {"Feet of Clay",
         {"A long, misty hall lined with tall carved columns, pale violet light at the far end. "
          "In the left foreground, Emperor Strada, old and blue-skinned, with deep facial "
          "markings, a thin braided goatee and heavy-lidded, disdainful eyes, wears an enormous "
          "flaring hat and a high-collared robe, stroking his beard. Far behind him, in the "
          "middle of the hall, Deus kneels on one knee in his white coat, head bowed.",
          "Against a bright, pale sky, Deus turns with a fierce look, sweeping his long white "
          "cape over his shoulder, ornate gold armour on his body. Floating behind him, Olga "
          "looks up at him with an open mouth, and below her stand shadowy teal silhouettes of "
          "other warriors."}},
        // Episode 18 (True) - A Turn of Events
        {"A Turn of Events",
         {"A huge, dark silhouette of a many-armed deity rises against a blazing burst of white "
          "light, rays streaking outward like shattered glass. More than a dozen arms fan out "
          "around him, the hands in different gestures: pointing, open, beckoning, one at his "
          "chin in thought. Two hold tall staffs, one topped with a loop like a figure eight, "
          "the other a trident. A crown sits on his head, and in the centre of his chest a "
          "glowing spider web holds a small white figure, arms spread, caught in its strands.",
          "A close view of the same deity in deep reds and shadow, crowned, with earrings "
          "shaped like the figure eight. His eyes glow white, a mark sits on his forehead, and "
          "he smiles calmly as he cups a blazing ball of white-gold fire between his hands. "
          "Sparks shoot outward, and white spider webs stretch across the corners against "
          "swirling teal smoke.",
          "A black screen."}},
        // Episode 18 - The Breaking Point
        {"The Breaking Point",
         {"A painterly void of swirling blue, violet and white, like a nebula, glowing "
          "brightest in the centre, with jagged dark cliffs at the bottom edges. Hanging on a "
          "single thread in the middle is the Golden Spider: a round, engraved gold body like "
          "an ornament, and long jointed legs tipped with small blue jewels.",
          "A black screen. At the lower right, in rough white brush calligraphy, the Japanese "
          "word tsuzuku, and beneath it: to be continued."}},
        // Episode 19 - The One Behind the Curtain
        {"The One Behind the Curtain",
         {"A whirl of molten gold, fiery orange swirls and pale sky. In the centre, the "
          "many-armed Chakravartin, crowned, his face calm and eyes closed, stands wrapped in "
          "flowing golden cloth. Beside him on the left, Mithra floats reclined in the air, "
          "glowing pale blue, eyes closed, her robes and long hair drifting. Huge golden hands "
          "traced with fiery lines reach in from every edge, one fist sweeping across the "
          "bottom.",
          "Chakravartin, dark and crowned, with glowing white eyes and a faint smile, sits "
          "before a great golden fan-shaped halo, one hand raised and one at his chest. Around "
          "him, gleaming gold twists like smoke and liquid metal into shapes: a screaming, "
          "long-bearded face, birds, coiling creatures and fishlike forms, as if spun from his "
          "power.",
          "An old, burnt-edged parchment covered in sepia sketches and handwritten notes, like "
          "a Renaissance notebook. In the centre, a muscular man stands inside a circle with "
          "arms and legs spread and extra arms drawn in, like Leonardo da Vinci's Vitruvian "
          "Man. Around it are a spider at the top with lines radiating out, a man's head in "
          "profile, a small figure in a second circle, rows of tall robed statues, a line of "
          "figures evolving from crouching ape to walking man, a huge clawed Gohma limb, and a "
          "diagram of connected circles like a tree of life."}},
        // Episode 20 - The Key to Victory
        {"The Key to Victory",
         {"A dark, starry void. Mithra floats asleep, laid back across a vast, glittering "
          "spider web whose threads stretch to every corner, with more webs behind it. She has "
          "long violet hair with thin braids and a small gold circlet, a pale green embroidered "
          "tunic over long, flowing blue robes, and bare feet. Her eyes are closed, lips "
          "slightly parted, arms loose, a soft white glow around her.",
          "A warm, red-lit dining room with carved columns. At a table of empty plates and "
          "chopsticks, Durga, in a pale green robe and lavender shawl, dark hair tied up with a "
          "white flower, leans over and wags a finger, frowning. Across from her sits Asura, "
          "spiky white hair and golden armoured arms, lips pushed out in a pout, eyes sliding "
          "sideways like a scolded child. Between them, Mithra rests her chin on her hands, "
          "eyes squeezed shut, sticking her tongue out. One plate holds a single scrap of green "
          "vegetable. On the far left wall hangs a small framed portrait of Chun-Li from Street "
          "Fighter, hair in buns, in her blue qipao."}},
        // Episode 21 - A Rude Awakening
        {"A Rude Awakening",
         {"A training ground under a bright blue sky, stone towers in the distance. On the "
          "left, the huge Augus, grinning, with a wild white mane and beard and a bare torso "
          "covered in swirling red tattoos, looms behind a young Asura, who leans forward "
          "shouting, fist clenched. On the right, Deus, with swept-back blond hair and gold "
          "face markings, in a high-collared white-and-gold coat, strokes his chin and looks "
          "down coolly. In front of him, a young Yasha, black topknot, folds his arms and "
          "snarls back.",
          "Under a pale blue sky, Yasha and Asura glower at each other from opposite edges: "
          "Yasha on the left in a dark green robe, looking back over his shoulder; Asura on the "
          "right, his bare, tattooed shoulder thrust forward, teeth gritted. Between them, "
          "Durga, with long lavender hair, a gold hair ornament and a pink-and-green robe, "
          "smiles with her eyes closed, a hand at her lips, clearly amused. Tiny in the "
          "background are two Street Fighter faces: on the left, Akuma seen from behind, his "
          "red mane and the kanji for heaven on his back; on the right, Dan Hibiki in his pink "
          "gi, a bruise on his forehead, mouth hanging open."}},
        // Episode 22 - A Life Well Lived
        {"A Life Well Lived",
         {"A bright, hazy morning over a harbour. On an island to the left stands a huge green "
          "copper statue in the pose of the Statue of Liberty, except that the figure is a "
          "bare-chested, heavily muscled warrior with spiky hair, thrusting a clenched fist "
          "into the sky where the torch should be. Across the water, a modern skyline like New "
          "York's stretches along the shore. A blimp drifts above the towers, seagulls wheel "
          "through the sunlit clouds, and a rusty buoy bobs in the foreground, its light "
          "glowing green.",
          "A city street lined with office towers and trees. On the left, an enormously fat man "
          "with a wild, curly blond beard is knocked backward, cheeks squashed, as a punch "
          "lands on his face, his hamburger flying into the air. His huge backside fills the "
          "bottom of the picture, a big yellow W stitched on the back pocket of his jeans. "
          "Throwing the punch is a tanned, heavily muscled man with spiky silver hair, gold "
          "markings on his forehead and a fierce scowl, in a khaki tank top and a pendant. "
          "Behind him, a slender woman with long purple hair tied up high raises a hand in "
          "alarm, and a small girl with long dark hair and a straight fringe, in a red "
          "flower-print top and denim shorts, clenches her fists in delight. The scene is "
          "staged like the famous opening of Street Fighter II.",
          "Outside a burger joint under a glowing neon sign reading Asura Attack Burger. "
          "Chun-Li from Street Fighter, as a policewoman in a blue uniform shirt and white "
          "lace-up boots, hair in buns with white ribbons and spiked bracelets on her wrists, "
          "strides after a speeding old man, pointing and shouting. He has long white hair, a "
          "long white beard, a narrow, scowling face and tinted glasses, wears a yellow suit "
          "and a tall yellow top hat, and zips away on a one-wheeled scooter, steering with a "
          "cane-like handle. By the door, two blonde waitresses in police caps and purple "
          "lipstick pose together, one with a white flower on her cap, one carrying a tray with "
          "a burger and a soda. On the far left, the fat man, now in blue overalls with a big "
          "yellow W on the front, waves a hand, his face bruised. A tiny golden spider hangs at "
          "the top right.",
          "Looking up into a dazzling plaza of skyscrapers like Times Square, plastered with "
          "giant billboards under a teal sky. Nearly every billboard advertises the same star, "
          "SERGEI: a figure with long pink hair, sunglasses pushed up, a single white glove, "
          "star-shaped tears and a white fur collar, one hand spread across his face. Other "
          "boards show him mid-dance in a fedora, arms spread in a spotlight, and billed as a "
          "Super Star, and a bronze statue of him stands in the middle of the plaza. Among the "
          "other signs are a fighting-game versus screen, Sergei against a challenger, "
          "captioned CAPCOM; a huge pink-and-red Cyber Connect sign, for the game's developer; "
          "The Phantom of Hell, with a knight's helmet; Taison's Diet Foods; Doji Circus; "
          "Forteresse Karma, in French; and two cartoon Felynes from Monster Hunter, cheering "
          "beside the word Airou. Street signs point to The Karma Fortress, Shinto and "
          "Trastrum, and a crowd fills the bottom edge.",
          "A graffiti-covered back alley. In the centre, a muscular old man with a wild white "
          "mane and beard grimaces in confusion, his open white kimono showing a chest and arm "
          "tattooed with a dark dragon and red flowers. Leaning on his shoulder, grinning, is a "
          "huge man with dreadlocks, a curled moustache, gold hoop earrings, a gold ring on "
          "every finger, red headphones round his neck and a lime-green T-shirt printed with "
          "TAISON. At the bottom right, three small kids, one in a red hoodie, one with a "
          "camera, one in a baseball cap, gawp up at them. On the wall behind, graffiti shows "
          "Ryu from Street Fighter, in his white gi and headband, uppercutting a spiky-haired "
          "brawler in the jaw, and a pinned flyer shows Mega Man as a little blue 8-bit sprite.",
          "A tree-lined avenue of stone columns. A tall, dark-skinned man with swept-back white "
          "hair and a trimmed beard, dressed all in white, in a white three-piece suit and dark "
          "tie, strides forward with a stern look, one hand raised and open. Behind him, a "
          "young blonde woman with a long ponytail, glasses and a black business suit glances "
          "at her wristwatch, clutching a planner. A no-parking sign stands on the left. On the "
          "right, a yellow taxi waits at the kerb, and beyond it a frail old man in a white "
          "robe, green cape and tall, mitre-like hat leans on a cane at the crossing.",
          "Outside a grand stone library with wide steps and a big stone urn. In front, a man "
          "with a dark topknot, glasses, a goatee and dog tags, in a dark jacket, leans against "
          "a pillar and checks his watch, unimpressed. Walking toward him is the family. The "
          "little girl, in her flowered top and denim shorts, points at him and laughs. Her "
          "father, the silver-haired man, in a tight khaki top and torn jeans, holds her hand "
          "with a sulky frown. Her mother, her purple hair up in a bun, in a green top and "
          "white trousers, holds his arm. Far behind, the man in the TAISON shirt points up at "
          "the sky while the old man in the kimono looks on, and a kid in a red hoodie blows a "
          "bubble of gum.",
          "The harbour again, darker and gloomier. On the left, the fist-raised statue stands "
          "in silhouette on its pedestal. Over the hazy skyline, a huge blazing fireball "
          "streaks down from the upper right, trailing orange flame, its glow reflected yellow "
          "on the water.",
          "The street tilts sharply, buildings leaning and smoke billowing. Filling the left, "
          "the father lunges forward to shield everyone, arms flung out, teeth bared, one eye "
          "blazing with light, his skin glowing red with heat and rage. Behind him, the mother "
          "clutches the crying little girl, the uncle shields his head, the TAISON man and a "
          "blonde woman flee, and in the bottom corner the three kids huddle together in tears, "
          "one hugging a dustbin. A Subway sign hangs at the top right.",
          "Seen from behind, the father stands with his arms flung wide, braced against a "
          "colossal, glowing red meteor that fills the sky in front of him, its cracked surface "
          "burning yellow at the centre. Ruined skyscrapers lean in on both sides, red flecks "
          "swirling through the air."}},
        // Lost Episode 1 - At Last, Someone Angrier Than Me
        {"At Last, Someone Angrier Than Me",
         {"A rough, smudged ink-brush painting in red, black and grey. Asura and Ryu, from "
          "Street Fighter, slam their foreheads together, teeth bared, glaring into each "
          "other's eyes, light flaring where they meet. Asura is on the left, his spiky hair "
          "glowing gold at the edges, his eyes blank and white. Ryu is on the right, his messy "
          "hair pale, his long red headband trailing behind. Across the bottom, in large white "
          "capitals: CONGRATULATION!"}},
        // Lost Episode 2 - The Strongest vs. the Angriest
        {"The Strongest vs. the Angriest",
         {"A sketchy, cross-hatched painting of a rocky, smouldering battlefield under a starry "
          "night sky. In the centre, Asura stands braced, spiky blond hair and glowing white "
          "eyes, his huge golden armoured forearms clenched into fists and glowing pink and "
          "red. Looming behind him, filling the sky like a dark spirit, is the enormous shadowy "
          "face of Akuma from Street Fighter: a wild mane, glowing red eyes, bared teeth and a "
          "necklace of giant prayer beads. Across the middle, in large white capitals: "
          "CONGRATULATION!"}},
    };
    return table;
}
// Letters and digits only, lower case: titles are compared without
// punctuation, so straight and curly apostrophes match.
inline std::string interlude_key(std::string_view text) {
    std::string out;
    for (unsigned char ch : text)
        if (std::isalnum(ch))
            out += char(std::tolower(ch));
    return out;
}
// The interlude whose subtitle the shown title ends with.
inline const InterludeDescription *interlude_for_title(std::string_view title) {
    auto key = interlude_key(title);
    const InterludeDescription *best = nullptr;
    size_t bestLength = 0;
    for (const auto &entry : interlude_descriptions()) {
        auto subtitle = interlude_key(entry.subtitle);
        if (subtitle.size() > bestLength && key.size() >= subtitle.size() &&
            key.compare(key.size() - subtitle.size(), subtitle.size(), subtitle) == 0) {
            best = &entry;
            bestLength = subtitle.size();
        }
    }
    return best;
}
// The page counter shows "current/total"; the current page, counted from 1.
inline std::optional<unsigned> interlude_page_number(std::string_view label) {
    size_t at = 0;
    while (at < label.size() && !std::isdigit((unsigned char)label[at]))
        ++at;
    unsigned value = 0, digits = 0;
    for (; at < label.size() && std::isdigit((unsigned char)label[at]) && digits < 4;
         ++at, ++digits)
        value = value * 10 + unsigned(label[at] - '0');
    if (!digits || !value)
        return std::nullopt;
    return value;
}
// What Square says: the description of the page shown, or that there is none.
inline std::string interlude_description(std::string_view title, std::string_view pageLabel) {
    auto entry = interlude_for_title(title);
    auto page = interlude_page_number(pageLabel);
    if (entry && page && *page <= entry->pages.size())
        return std::string(entry->pages[*page - 1]);
    return "No description for this page.";
}
} // namespace a11y
