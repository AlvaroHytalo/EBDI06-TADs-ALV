#include <iostream>
#include "ArraySequence.h"

using namespace std;

ArraySequence::ArraySequence(int cap) {
    capacidade = cap;
    tamanho = 0;
    dados = new int[capacidade];
}

ArraySequence::~ArraySequence() {
    delete[] dados;
}

void ArraySequence::resize() {
    capacidade = capacidade * 2;

    int* novo = new int[capacidade];

    for (int i = 0; i < tamanho; i++) {
        novo[i] = dados[i];
    }

    delete[] dados;
    dados = novo;
}

void ArraySequence::pushBack(int value) {
    if (tamanho == capacidade) {
        resize();
    }

    dados[tamanho] = value;
    tamanho++;
}

void ArraySequence::pushFront(int value) {
    insert(0, value);
}

void ArraySequence::insert(int pos, int value) {
    if (pos < 0 || pos > tamanho) {
        cout << "Posicao invalida." << endl;
        return;
    }

    if (tamanho == capacidade) {
        resize();
    }

    for (int i = tamanho; i > pos; i--) {
        dados[i] = dados[i - 1];
    }

    dados[pos] = value;
    tamanho++;
}

void ArraySequence::remove(int pos) {
    if (pos < 0 || pos >= tamanho) {
        cout << "Posicao invalida." << endl;
        return;
    }

    for (int i = pos; i < tamanho - 1; i++) {
        dados[i] = dados[i + 1];
    }

    tamanho--;
}

int ArraySequence::find(int value) {
    for (int i = 0; i < tamanho; i++) {
        if (dados[i] == value) {
            return i;
        }
    }

    return -1;
}

int ArraySequence::size() {
    return tamanho;
}

void ArraySequence::print() {
    for (int i = 0; i < tamanho; i++) {
        cout << dados[i] << " ";
    }
    cout << endl;
}