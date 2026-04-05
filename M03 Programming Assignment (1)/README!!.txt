# M02 Programming Assignment – Interactive Queue Program

## Author
Iteoluwakiisi Olaniyan

## Course
CSCI 202

## Submission Date
04/05/2026

---

## Description
This program simulates a queue of people using structs and the C++ `queue` data structure. Users can:

- Specify the initial number of people to add to the queue.
- Add additional people to the queue at any time.
- View the full queue with names and positions.
- Select a person by their position number for a teller interaction, where the program greets them.
- End the program cleanly when finished.

When viewing the queue, the program ends with a closing message:
We are now closed, thanks for coming!

---

## Inputs
- Number of people to initially add
- Names of people to add to the queue
- Menu choices for adding, viewing, or calling a teller
- Position number when selecting a person for the teller

## Outputs
- Greets each person with their name and number in line
- Displays the full queue
- Closing message when queue is empty or when viewing it

---

## How to Compile and Run

### Using g++
1. Open terminal in the project folder
2. Compile:
   g++ main.cpp -o program
3. Run:
   ./program