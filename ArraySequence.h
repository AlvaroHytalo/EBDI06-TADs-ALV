#ifndef ARRAYSEQUENCE_H
#define ARRAYSEQUENCE_H

class ArraySequence {
private:
    int* dados;
    int tamanho;
    int capacidade;

    void resize();

public:
    ArraySequence(int cap = 4);
    ~ArraySequence();

    void pushBack(int value);
    void pushFront(int value);
    void insert(int pos, int value);
    void remove(int pos);
    int find(int value);
    int size();
    void print();
};

#endif