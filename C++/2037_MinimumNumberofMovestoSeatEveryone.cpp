// QuickSort idea:
// 1. Choose pivot as the middle element of the array
// 2. Swap pivot with the last element to use standard partition
// 3. Partition array: elements < pivot go left, >= pivot go right
// 4. Swap pivot to its correct position after partition
// 5. Recursively apply QuickSort to left and right subarrays
// Result: array is sorted in ascending order

class Solution {
public:
    int partition(vector<int>& arr, int low, int high){
      int mid = (low + high)/2;
      swap(arr[mid], arr[high]);
      int pivot = arr[high];

      int i = low - 1;
      for(int j = low; j < high; j++){
        if(arr[j] < pivot){
          i++;
          swap(arr[i], arr[j]);
        }
      }
      swap(arr[i+1], arr[high]);
      return i + 1;
    }

    void quickSort(vector<int>& arr, int low, int high){
      if(low < high){
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
      }
    }

    int minMovesToSeat(vector<int>& seats, vector<int>& students) {
        quickSort(seats, 0, seats.size() - 1);
        quickSort(students, 0, students.size()-1);
        int total = 0;
        for(int i = 0; i < seats.size(); i++){
          total += abs(seats[i] - students[i]);
        }
        return total;
    }
};