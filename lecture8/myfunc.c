int abs(int arg) {
    return arg >= 0 ? arg : -arg;
}

int Max(int arr[], int size){
    //코드작성
    int max = arr[0];
    for(int i = 1; i < size; i++) {
        if(max < arr[i]) {
            max = arr[i];
        }
    }
    return max;
}

void Reverse(int arr[], int cnt){ // ‘void Reverse(int*, int)’
    for(int i = 0, j = cnt-1; i < cnt/2; i++, j--) {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }

}

void Sort(int arr[],int cnt){
    //코드 구현
    for(int i = 0 ; i < cnt; i++) {
        int min = i;
        for(int j = i+1; j < cnt; j++) {
            if(arr[min] > arr[j]) {
                min = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
}