#include "base.h"

void f1(int n) {
    int x = 0;
    for (int i = 0; i < n; i++) x += i;
}

void f2(int n) {
    int x = 0;
    for (int j = 0; j < 3; j++)
        for (int i = 0; i < n; i++) x += i;
}

void f3(int n) {
    int x = 0;
    for (int j = 0; j < 10; j++)
        for (int i = 0; i < n; i++) x += i;
}

void f4(int n) {
    int x = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) x += (i + j);
}

void f5(int n) {
    int x = 0;
    for (int i = 1; i < n; i++) {
        int j = i;
        while (j > 1) {
            x += j;
            j /= 2;
        }
    }
}
