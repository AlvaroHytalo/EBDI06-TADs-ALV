#ifndef CONJUNTO_H
#define CONJUNTO_H

class Conjunto {
private:
    int* dados;
    int tamanho;
    int capacidade;

public:
    Conjunto(int cap = 20);
    ~Conjunto();

    void add(int elem);
    void remove(int elem);
    bool contains(int elem);
    void print();

    static Conjunto unionSet(Conjunto& A, Conjunto& B);
    static Conjunto intersection(Conjunto& A, Conjunto& B);
};

#endif