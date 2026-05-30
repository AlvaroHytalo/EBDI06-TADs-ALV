#include <iostream>
#include "Conjunto.h"

using namespace std;

Conjunto::Conjunto(int cap) {
    capacidade = cap;
    tamanho = 0;
    dados = new int[capacidade];
}

Conjunto::~Conjunto() {
    delete[] dados;
}

bool Conjunto::contains(int elem) {
    for (int i = 0; i < tamanho; i++) {
        if (dados[i] == elem) {
            return true;
        }
    }

    return false;
}

void Conjunto::add(int elem) {
    if (tamanho == capacidade) {
        cout << "Conjunto cheio." << endl;
        return;
    }

    if (!contains(elem)) {
        dados[tamanho] = elem;
        tamanho++;
    }
}

void Conjunto::remove(int elem) {
    for (int i = 0; i < tamanho; i++) {
        if (dados[i] == elem) {
            for (int j = i; j < tamanho - 1; j++) {
                dados[j] = dados[j + 1];
            }

            tamanho--;
            return;
        }
    }
}

void Conjunto::print() {
    cout << "{ ";

    for (int i = 0; i < tamanho; i++) {
        cout << dados[i] << " ";
    }

    cout << "}" << endl;
}

Conjunto Conjunto::unionSet(Conjunto& A, Conjunto& B) {
    Conjunto resultado;

    for (int i = 0; i < A.tamanho; i++) {
        resultado.add(A.dados[i]);
    }

    for (int i = 0; i < B.tamanho; i++) {
        resultado.add(B.dados[i]);
    }

    return resultado;
}

Conjunto Conjunto::intersection(Conjunto& A, Conjunto& B) {
    Conjunto resultado;

    for (int i = 0; i < A.tamanho; i++) {
        if (B.contains(A.dados[i])) {
            resultado.add(A.dados[i]);
        }
    }

    return resultado;
}