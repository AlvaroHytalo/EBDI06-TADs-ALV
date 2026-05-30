#ifndef SEQUENCIA_H
#define SEQUENCIA_H

class Sequencia {
private:
    int* dados;
    int tamanho;
    int capacidade;

public:
    Sequencia(int cap = 10);
    ~Sequencia();

    void insert(int pos, int elem);
    void remove(int pos);
    int get(int pos);
    void print();
};

#endif