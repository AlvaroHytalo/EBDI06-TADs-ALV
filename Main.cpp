#include <iostream>

#include "Sequencia.h"
#include "Conjunto.h"
#include "ArraySequence.h"

using namespace std;

int main() {

    cout << "==========================" << endl;
    cout << "TESTE TAD SEQUENCIA" << endl;
    cout << "==========================" << endl;

    Sequencia s;

    for (int i = 0; i < 10; i++) {
        s.insert(i, i + 1);
    }

    cout << "Antes da remocao:" << endl;
    s.print();

    s.remove(4);
    s.remove(4);

    cout << "Depois da remocao:" << endl;
    s.print();



    cout << "\n==========================" << endl;
    cout << "TESTE TAD CONJUNTO" << endl;
    cout << "==========================" << endl;

    Conjunto A;
    Conjunto B;

    A.add(1);
    A.add(2);
    A.add(3);
    A.add(5);

    B.add(3);
    B.add(4);
    B.add(5);
    B.add(6);

    cout << "Conjunto A:" << endl;
    A.print();

    cout << "Conjunto B:" << endl;
    B.print();

    Conjunto uniao = Conjunto::unionSet(A, B);
    Conjunto intersecao = Conjunto::intersection(A, B);

    cout << "Uniao:" << endl;
    uniao.print();

    cout << "Intersecao:" << endl;
    intersecao.print();



    cout << "\n==========================" << endl;
    cout << "TESTE ARRAY SEQUENCE" << endl;
    cout << "==========================" << endl;

    ArraySequence arr;

    arr.pushBack(10);
    arr.pushBack(20);
    arr.pushBack(30);
    arr.pushBack(40);

    cout << "Array inicial:" << endl;
    arr.print();

    arr.pushFront(5);

    arr.insert(2, 15);

    arr.remove(3);

    cout << "Array final:" << endl;
    arr.print();

    cout << "Posicao do valor 30: "
         << arr.find(30) << endl;

    cout << "Tamanho: "
         << arr.size() << endl;

    return 0;
}