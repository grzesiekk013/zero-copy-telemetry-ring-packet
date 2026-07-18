#include <iostream>
#include "inc/structs.h"

using namespace std;

void allocate(TelemetryPacket*& buffer_ptr, size_t size) {
    buffer_ptr = new TelemetryPacket[size]; //heap
}

void print(const TelemetryPacket* packet) {
    cout << "| i: " << packet->packet_id << "| p: " << packet->payload << "| t: " << packet->time << endl;
}

void free(TelemetryPacket*& buffer_ptr) {
    delete[] buffer_ptr;
    buffer_ptr = nullptr;
}

int main() {
    TelemetryPacket* buffer = nullptr; //stack
    allocate(buffer, 3);

    TelemetryPacket* cursor = nullptr;

    for(int i = 0; i < 10; i++) {
        size_t slot = i % 3;
        // cout << i << ") Address: " << &buffer[slot] << endl;
        cursor = buffer + slot;
        cursor->packet_id = i;
        cursor->payload = i * 2.0f;
        cursor->time = 0;
        // print(cursor);
    }

    print(&buffer[0]);
    TelemetryPacket copy = buffer[0]; // stack
    TelemetryPacket& reference = buffer[0];
    TelemetryPacket* pointer = &buffer[0];

    pointer->payload = 999.0f;
    print(&buffer[0]);

    cout << &copy << "|" << &reference << "|" << pointer << endl; 

    free(buffer);

    return 0;
}

/*
Projekt do przypomnienia sobie wskaźników i referencji
Notes:
Wskaźnik ma 8 bitów.
const int* const ptr - ptr jest stałym wskaźnikiem na stały int
int* const ptr - ptr jest stałym wskaźnikiem na int
const int* ptr - ptr jest wskaźnikiem na stały int
int* ptr - ptr jest wskaźnikiem na int

const int& const ref - BEZ SENSU
int& const ref - BEZ SENSU
protip - const po & nie istnieje
const int& ref - ref jest referencją na stały int
int& ref - ref jest referencją na int

int*& ptr - ptr jest referencją do wskaźnika
int** ptr - ptr jest wskaźnikiem na wskaźnik
int&& ptr - ptr jest referencją do praworęcznej wartości

narodziny:
int x    - wartość
int* ptr - adres    wskaźnik  
int& ref - wartość  referencja
wytrych:
&x - adres - zmusza zmienną do pokazania adresu
*ptr - wartość każe lecieć pod adres i przynieść wartość

ADRES=ADRES
WARTOŚĆ=WARTOŚĆ
KSYWA=WARTOŚĆ (tylko narodziny) ksywa to wartość

*ptr = *ptr2 jest ok wartosc=wartosc

*& referencja na wskaźnik, np.

int x = 0; int y = 1;
int* p1 = &x;
int* p2 = &y;
int*& p3 = p1;
p1 = p2;
p1 i p2 maja ten sam adres wskazujacy na adres y
*/