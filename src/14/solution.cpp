int* createNumber(int value){
    int* memory_container = new int{value};
    return memory_container;
}

void clear_number(int* p){
    delete p;
}