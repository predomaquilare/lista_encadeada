#include "dynamiclinkedlist.hpp"

using namespace linkedlist;

void printHeader(const std::string& title) {
    std::cout << "\n===== " << title << " =====\n";
}

int main() {
    LinkedList lista;

    printHeader("TESTE 1 - Lista recem criada");
    std::cout << "Lista deve estar vazia:\n";
    lista.printList(); // deve não imprimir nada além da quebra de linha (ou algo do tipo)

    printHeader("TESTE 2 - Inserir 3 elementos no inicio");
    LinkedElement e1{10, nullptr};
    LinkedElement e2{20, nullptr};
    LinkedElement e3{30, nullptr};

    std::cout << "Inserindo 10...\n";
    lista.insertElement(e1);
    lista.printList(); // esperado: [10]

    std::cout << "Inserindo 20...\n";
    lista.insertElement(e2);
    lista.printList(); // esperado: [20] [10]

    std::cout << "Inserindo 30...\n";
    lista.insertElement(e3);
    lista.printList(); // esperado: [30] [20] [10]

    // ===== Se você já tiver implementado getListLength e IsListVoid, descomenta isso =====
    /*
    printHeader("TESTE 3 - Tamanho da lista e se esta vazia");
    std::cout << "Tamanho esperado: 3 -> " << lista.getListLength() << "\n";
    std::cout << "IsListVoid esperado: 0 -> " << lista.IsListVoid() << "\n";
    */

    // ===== Se você já tiver implementado deleteElement(index), descomenta isso =====
    /*
    printHeader("TESTE 4 - Remover elemento da cabeca (indice 0)");
    std::cout << "Removendo elemento no indice 0...\n";
    lista.deleteElement(0);
    lista.printList(); // esperado: [20] [10]

    printHeader("TESTE 5 - Remover elemento do meio (indice 1)");
    LinkedElement e4{40, nullptr};
    lista.insertElement(e4); // agora lista: [40] [20] [10]
    lista.printList();

    std::cout << "Removendo indice 1 (valor 20)...\n";
    lista.deleteElement(1);
    lista.printList(); // esperado: [40] [10]
    */

    // ===== Se você já tiver getElement(index), descomenta isso =====
    /*
    printHeader("TESTE 6 - Acessar elemento por indice");
    LinkedElement el0 = lista.getElement(0);
    std::cout << "Indice 0 -> " << el0.number << "\n";
    */

    std::cout << "\nFim dos testes básicos.\n";
    return 0;
}
