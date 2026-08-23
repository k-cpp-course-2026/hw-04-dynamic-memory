int* copy(const int* arr, int size){
    if(arr != nullptr && size > 0){
       int* const arr2 = new int[size];
       for(int i =0;i<size;i++){
          arr2[i] = arr[i];
       }
       return arr2;
    }else{
        return nullptr;
    }
}