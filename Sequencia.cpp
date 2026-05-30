#include <iostream>
#include "Sequencia.h"

using namespace std;

Sequencia::Sequencia(int cap) {
    capacidade = cap;
    tamanho = 0;
    dados = new int[capacidade];
}

Sequencia::~Sequencia() {
    delete[] dados;
}

void Sequencia::insert(int pos, int elem) {
    if (pos < 0 || pos > tamanho || tamanho == capacidade) {
        cout << "Posicao invalida ou vetor cheio." << endl;
        return;
    }

    for (int i = tamanho; i > pos; i--) {
        dados[i] = dados[i - 1];
    }

    dados[pos] = elem;
    tamanho++;
}

void Sequencia::remove(int pos) {
    if (pos < 0 || pos >= tamanho) {
        cout << "Posicao invalida." << endl;
        return;
    }

    for (int i = pos; i < tamanho - 1; i++) {
        dados[i] = dados[i + 1];
    }

    tamanho--;
}

int Sequencia::get(int pos) {
    if (pos < 0 || pos >= tamanho) {
        cout << "Posicao invalida." << endl;
        return -1;
    }

    return dados[pos];
}

void Sequencia::print() {
    for (int i = 0; i < tamanho; i++) {
        cout << dados[i] << " ";
    }
    cout << endl;
}