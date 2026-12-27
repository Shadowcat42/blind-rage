#pragma once
// Spoken descriptions of the CG art gallery pictures, read on request (Square)
// while an entry is open. Generated from research/collection-cg/Descriptions
// (draft).md by research/collection-cg/gen_header.py; keyed by the name the
// open entry shows.
#include "interlude_descriptions.h"
#include <string>
#include <string_view>
#include <vector>
namespace a11y {
struct CgArtDescription {
    std::string_view name, text;
};
inline const std::vector<CgArtDescription> &cg_art_descriptions() {
    static const std::
        vector<CgArtDescription>
            table{
                {"Asura",
                 "Asura stands in a broad, braced stance, turned slightly to the left, fists clenched at his sides. He is bare-chested and hugely muscled, his reddish skin covered in dark swirling tattoo lines, with a spiky shock of white hair and glowing white eyes in a furious scowl. Gold, clawed armour covers his shoulders and forearms. He wears loose navy trousers patterned with red flames and long gold-and-brown panels hanging from his waist, a decorated gold guard on one shin, and metal straps over bare toes."},
                {"Six-armed Vajra Asura",
                 "The same Asura, now with six arms: two extra pairs of huge golden arms spread out at different heights around him, some hands open with fingers splayed, some clenched into fists, like a statue of a many-armed god. Curling gold, flame-like ornaments rise behind his neck and shoulders. He faces us, teeth bared and eyes glowing white, in the same flame-patterned navy trousers and waist panels."},
                {"Yasha",
                 "Yasha twists in a low fighting pose, facing left, one knee raised. One forearm is bent up near his face, the other arm stretched back to the right. He has a black topknot, a serious face with a marking across his forehead, and wears dark clothing and wide trousers covered in silver cloud patterns, with silver bracers. A long pale sash sweeps in a wide arc around his back, as if he has just spun."},
                {"Yasha of the Seven Deities",
                 "Yasha again, now masked: a pale gold mask with a pointed, beak-like centre covers his eyes and upper face, leaving his mouth and jaw bare. He stands with his body turned away, looking back at us, one open hand raised beside his face and the other arm lowered. The same silver armour, dark patterned trousers and long pale sash."},
                {"Deus",
                 "Deus stands tall and composed, facing us, one gold-clawed hand held out in front of him, palm up, the other hanging lower. He has swept-back, pale grey-white hair, a short beard, and strong dark and gold markings across his brow. He wears a white high-collared coat with broad shoulder plates, gold-and-lilac armour at the waist, white trousers and gold shoes, and a long cape, white outside and dark inside, sweeping down behind him. A great ornate gold ring, like a halo crossed with a sunburst, stands behind his head."},
                {"Olga",
                 "Olga stands with her weight on one leg, one hand on her hip and the other raised beside her head, smiling slightly. She has long pale blonde hair, and wears a fitted brown-and-gold bodice with pale puffed sleeves, short overlapping silver skirt plates, and tall gold boots with heels, all worked with swirling patterns. A large, curling silver ornament frames her from behind."},
                {"Wyzen",
                 "Wyzen, enormously fat, leans forward behind a colossal round gold shield covered in swirling engravings, which fills the left of the picture. His bare belly bulges out in the centre, painted with dark curving lines. He has a small bearded face under an elaborate horned gold headpiece, his mouth open in a toothy grin, and his other huge armoured arm juts out toward us on the right. He wears red-and-gold baggy trousers with a purple sash and white fur trim."},
                {"Sergei",
                 "Sergei strikes a theatrical pose, arms crossed in front of his bare, marked chest, one gloved hand reaching across his body to the left with fingers spread. He has long lilac hair, a gold forehead ornament, a thin smirk and pale eyes, and wears a purple-and-gold outfit with white gloves and white fringed cuffs. A curling gold ring rises behind him."},
                {"Kalrow",
                 "Kalrow, a small, wizened old man, sits curled forward with his legs bent and crossed, one hand raised to his chin as if deep in thought, the other gripping a tall staff whose dark head curls round like a spiral. He has a wild white mane and whiskers and a sour, wrinkled face, and wears a yellow hood and robe with a dark red cloak. A silver crest-like ornament stands behind his head."},
                {"Augus",
                 "Augus stands wide-legged, facing us, chest thrust out and hands raised and open like claws, teeth bared in a fierce grimace. He is old and massively muscled, with a wild white mane and beard, and red flame-like tattoos curl over his chest and shoulders. He wears large dark engraved bracers, metal guards on his feet and ankles, baggy white trousers with a silver belt and a long hanging loincloth. A long sword in a gold sheath lies behind his waist, stretching across the picture and angling up to the right. A gold ring frames his head."},
                {"Emperor Strada",
                 "Emperor Strada, a gaunt, very old man with a lined face and narrow white beard, stands facing us with his arms spread open at waist height, palms up. He wears magnificent cream-and-gold robes covered in scrolling gold patterns, with wide sleeves and a long hem flaring out at the bottom, and a tall gold crown with a round, halo-like ornament behind it."},
                {"Mithra",
                 "Mithra, a young girl, stands with her hands clasped at her chest and her head tilted, looking out calmly, her feet just visible below a flowing hem. She has long black hair with straight bangs, two braids bound in rings, and a tall pink headdress, and wears a cream robe with long sleeves under a flowing blue-and-lavender sash and skirt. An ornate gold frame surrounds her: a main ring with smaller looped rings and lotus shapes at the sides."},
                {"Durga",
                 "Durga stands relaxed, leaning slightly, smiling softly, her hands resting together low in front of her waist. She has long black hair and a gold hair ornament shaped like a fan of blades, and wears a lilac blouse with a gold necklace and purple pendant, a green outer wrap with wide sleeves, and a long cream skirt."},
                {"Chakravartin",
                 "A tall, slender figure stands facing us, calm, with a pale face and a crown. His bare torso and front arms are flesh-coloured; the nearest pair of hands meet at his chest in a gesture of prayer. Behind him spreads a dense fan of dozens of smaller golden arms, rising like a halo, their hands in many different gestures. Layered yellow-gold cloth falls from his waist to his bare feet, and a tall gold staff stands on either side: one topped with a looped ornament, the other with a trident."},
                {"The Golden Spider",
                 "A small, ornate golden spider. Its huge, egg-shaped abdomen is engraved with swirls and a round inset panel, and its eight long, thin legs are jointed and studded with small blue-green gems. Its little head sits far forward of the abdomen, with small bright points on its face."},
                {"Kagebosh",
                 "A tall, pale grey, muscular figure with a mask-like face and dark eye sockets stands facing us, one leg forward, arms held out with palms up. His body is crossed by thin red lines, like cracked porcelain. He wears a dark red scarf and a red sash with a short skirt, and a small gold cap-like piece hovers above his head. Eight pale spheres, each marked with a glowing, star-like pattern, float in a ring around him."},
                {"Taison",
                 "A huge, pot-bellied soldier in dark, bronze-trimmed armour stands facing us, one hand raised, palm out, as if hailing someone, the other held low and open beside his waist. He has a round, genial face with a curled moustache and a gold dome-shaped helmet, and stands on broad armoured feet with small red accents at the ankles. An elaborate dark metal ring stands up behind his head."},
                {"Rasho",
                 "Two of the same armoured soldier, side by side, each in dark steel armour with a skull-like face mask, heavy shin guards over bare toes, and a large red-and-silver ring behind the shoulders. The one on the left holds a huge, gold-edged blade on a long pole, slanted so the blade rises behind his shoulder. The one on the right holds a long, heavy weapon with a cluster of dark spikes at its end, pointing down to the left, his free hand reaching out toward us."},
                {"Doji",
                 "Two short, stocky soldiers with round, bug-eyed faces and grey skin. The one behind is almost hidden by the enormous upright gold shield he carries, engraved with patterns and far bigger than himself. The one in front holds a long gold weapon slanted across the picture, its head shaped like a spiked wheel, at the left."},
                {"Villagers",
                 "Six villagers huddle together, looking up in fear. At the front, a girl crouches with her hand over her mouth. Behind her, a woman stands with her hands near her chest, a man leans forward protectively, and a spiky-haired youth stands in the middle; an older man and woman flank the group. They wear simple muted wraps, headbands or headscarves, bandaged forearms, and woven, diamond-patterned skirts and trousers."},
                {"Girl",
                 "A young girl stands facing us, looking slightly down, her hands held together in front of her waist. She has long dark hair with a small pink flower clip, and wears a green fur-trimmed coat with a red sash and a patterned lower hem, a small pink pouch at her side, loose dark trousers and fur-trimmed boots."},
                {"Gohma Vlitra",
                 "A scene in space. Against a starfield with a faint purple haze, the planet Gaea fills most of the picture, a thin blue glow of atmosphere round its edge. It has deep blue oceans, swirling white bands of cloud, a green-and-brown coastline down the left side and a scatter of small islands near the bottom. Its upper-right side is torn open in an enormous fiery wound of orange and yellow, ringed with scorched, shattered crust, and chunks of black rock scatter out across the clouds and into space. Out of the wound rises Vlitra, a jagged, charcoal-black mass, its rough surface split by orange light. Long, ridged points jut out toward the upper right and the right, like an immense open, beak-like maw, with blazing orange between them. It reaches out past the edge of the planet and dwarfs the land and clouds around it."},
                {"Gohma Howler",
                 "Two ape-like creatures, black and covered in glowing red veins. The larger one leaps at the top left, mouth open in a roar, masses of red, vein-like growth over its head and forearms, with tufts of pale grey fur; its huge forelimbs dominate its shape. The smaller, leaner one crouches below on the right, one fist raised over its head. Both have red faces and small yellow eyes."},
                {"Gohma Stinger",
                 "A creature like a black manta ray, with a bulky, rounded central body, a ridge down its back, red veins across it and side fins sweeping up at the tips. A long segmented tail curls up over its back and ends in a forked, pincer-like tip, and a dark opening gapes under the overhang at its front."},
                {"Gohma Charger",
                 "A rhinoceros-like beast, black and heavily armoured, veined and edged with glowing red, seen from the front left with its head lowered. It has a horn on its snout, red spiky ridges along its back and a single glowing orange eye, and stands on four massive legs."},
                {"Gohma Crusher",
                 "An elephant-like monster facing us, black and red-veined, with two huge curving grey tusks, enormous ragged fan-shaped ears, glowing orange eyes and heavy forelimbs. Its thick trunk curls out toward us, its end opening wide and round."},
                {"Gohma Glider",
                 "A flying, fish-like creature, black and red-veined, facing left. Like a lionfish, a spectacular fan of long, pointed fins spreads behind it, and its gaping mouth is full of small sharp teeth, with a pale, bulging eye."},
                {"Gohma Striker",
                 "A low, broad, turtle-like armoured beast, black and red-veined. A thick, plated neck curves high above the body, widening slightly around its small head like a cobra's hood, with a glowing eye at the top. A dense, jagged ridge of tall red spines runs along its back, above four enormous clawed legs, and a thin tail curves away to the right."},
                {"Gohma Lasher",
                 "An octopus-like creature emerging from a massive rounded shell, like an ammonite's. The black shell fills the right of the picture, built from rough, overlapping curved ridges streaked with red, with one bright yellow eye and a mouth of jagged teeth at its front. Long dark tentacles spread and curl to the left, some tipped with clusters of red barbs and others with large curved hooks."},
                {"Gohma Carrier",
                 "A scene above a blue-and-white planet: a vast, dark, living carrier sweeps diagonally across the picture, its rocky hide split by glowing orange cracks. Its long front, at the left, is a flattened black wedge crossed by slanting orange fissures; the other end widens into a cluster of knobbly lobes with glowing openings. Smaller creatures of the same kind fly around it among stars, bright blasts and streaks of fire."},
                {"Gohma Squasher",
                 "A huge, low, broad turtle-like creature facing us, its domed shell made of glossy, angular, ruby-red plates edged in black. Its thick, clawed black legs and wide head are veined with red, and its broad, toothy mouth hangs open under small glowing eyes."},
    };
    return table;
}
// The description for the entry whose shown name matches, letters and digits
// only, so case and punctuation do not matter.
inline std::string cg_art_description(std::string_view name) {
    auto key = interlude_key(name);
    for (const auto &entry : cg_art_descriptions())
        if (!key.empty() && interlude_key(entry.name) == key)
            return std::string(entry.text);
    return "No description for this picture.";
}
} // namespace a11y
