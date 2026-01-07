# ProjectMIDI
Musical Instrument Digital Interface (MIDI)


---

## 🎵 1. Purpose

The program `Music_code` **encodes music notes into keyboard key values** and **decodes keyboard keys back into music notes**.

It works on **text files** line by line.

---

## 🖥 2. Usage

### Encode (Music → Keyboard)

```bash
./Music_code --encoder -i music.txt -o encoded.txt
```

* `--encoder` → use encoding mode
* `-i music.txt` → input file with **music notes**
* `-o encoded.txt` → output file with **keyboard key values**

### Decode (Keyboard → Music)

```bash
./Music_code --decoder -i encoded.txt -o decoded.txt
```

* `--decoder` → use decoding mode
* `-i encoded.txt` → input file with **keyboard keys**
* `-o decoded.txt` → output file with **music notes**

---

## 🎹 3. Input / Output Example

### Input File (`music.txt`)

```
C D E F G A B
C# D# F# G# A#
```

* **Line 1:** natural notes
* **Line 2:** sharps / flats

### Encoder Output (`encoded.txt`)

```
Z X C V B N M 
S D G H J 
```

* Each music note is replaced with a **single keyboard key** according to the mapping.

### Decoder Output (`decoded.txt`)

```
C D E F G A B 
C# D# F# G# A# 
```

* Converts the keyboard keys **back to music notes**.
* Preserves **line breaks**.

---

## 🔑 4. Mapping Table

| Music Note | Keyboard Key |
| ---------- | ------------ |
| C          | Z            |
| D          | X            |
| E          | C            |
| F          | V            |
| G          | B            |
| A          | N            |
| B          | M            |
| C# / Db    | S            |
| D# / Eb    | D            |
| F# / Gb    | G            |
| G# / Ab    | H            |
| A# / Bb    | J            |

* **Natural notes (C, D, E, F, G, A, B)** → mostly white keys
* **Sharps / Flats (C#, D#, etc.)** → mostly black keys

This allows you to **play music using a regular keyboard**, or store it in text files.




```

./Music_code 

Usage:
  --encoder -i input -o output
  --decoder -i input -o output






./Music_code --encoder -i input.txt -o output.txt



./Music_code --decoder -i input.txt -o output.txt

```








```
https://en.wikipedia.org/wiki/Scorewriter

```