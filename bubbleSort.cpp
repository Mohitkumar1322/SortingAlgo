void bubbleSort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
}
//Bubble Sort Algorithm Analysis
//Time Complexity
//Worst Case: O(n2)(when the list is sorted in reverse order)
//Best Case: O(n)(when the list is already sorted)
//Average-case: O(n2)
