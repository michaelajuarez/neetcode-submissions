class Solution {
public:
    int search(vector<int>& arr, int target) {
        int front = 0;
        int back = arr.size() - 1;

        while (front <= back) {
            int mid = front + (back - front) / 2;
            if (arr[mid] == target) return mid;
            else if (arr[mid] < target) {
                front = mid + 1;
            } else {
                back = mid - 1;
            }
        }

        return -1;
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int front = 0;
        int back = matrix.size() - 1;

        while (front < back) {
            int mid = front + (back - front) / 2;
            if (matrix[mid][matrix[mid].size()-1] < target) {
                front = mid + 1;
            } else {
                back = mid;
            }
        }

        cout << front << " " << back << endl;
        int retVal = search(matrix[front], target);
        if (retVal == -1) return false;
        return true;
    }
};
