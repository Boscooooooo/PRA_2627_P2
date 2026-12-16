# Uso: make bin/testTableEntry   (y después ./bin/testTableEntry)
# "make" a secas compila todos los tests: necesita tener ya todos los .cpp.

P1 = ../PRA_2627_P1

.PHONY: all clean

all: bin/testTableEntry bin/testHashTable bin/testBSTree bin/testBSTreeDict

bin/testTableEntry: testTableEntry.cpp TableEntry.h
	mkdir -p bin
	g++ -o bin/testTableEntry testTableEntry.cpp

bin/testHashTable: testHashTable.cpp HashTable.h Dict.h TableEntry.h $(P1)/ListLinked.h $(P1)/List.h $(P1)/Node.h
	mkdir -p bin
	g++ -o bin/testHashTable testHashTable.cpp

bin/testBSTree: testBSTree.cpp BSTree.h BSNode.h
	mkdir -p bin
	g++ -o bin/testBSTree testBSTree.cpp

bin/testBSTreeDict: testBSTreeDict.cpp BSTreeDict.h Dict.h BSTree.h BSNode.h TableEntry.h
	mkdir -p bin
	g++ -o bin/testBSTreeDict testBSTreeDict.cpp

clean:
	rm -rf *.o *.gch *.pch bin
