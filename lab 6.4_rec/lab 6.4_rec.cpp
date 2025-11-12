#include <iostream>
#include <vector>
#include <cmath>   
#include <iomanip>    


void readVectorRecursive(std::vector<double>& arr, int index) {
    
    if (index == arr.size()) {
        return;
    }

    
    std::cout << "Enter element [" << index << "]: ";
    std::cin >> arr[index];
    readVectorRecursive(arr, index + 1);  
}

 
void printVectorRecursive(const std::vector<double>& arr, int index) {
 
    if (index == arr.size()) {
        std::cout << std::endl;
        return;
    }

    
    std::cout << arr[index] << " ";
    printVectorRecursive(arr, index + 1);  
}

 
int countGreaterThanCRecursive(const std::vector<double>& arr, double C, int index) {
 
    if (index == arr.size()) {
        return 0;
    }

     
    int count = (arr[index] > C) ? 1 : 0;
    
    return count + countGreaterThanCRecursive(arr, C, index + 1);
}

 
int findMaxAbsIndexRecursive(const std::vector<double>& arr, int index, int currentMaxIndex) {
 
    if (index == arr.size()) {
        return currentMaxIndex;
    }
 
    if (std::fabs(arr[index]) > std::fabs(arr[currentMaxIndex])) {
        
        return findMaxAbsIndexRecursive(arr, index + 1, index);
    }
    else {
      
        return findMaxAbsIndexRecursive(arr, index + 1, currentMaxIndex);
    }
}

 
double productAfterIndexRecursive(const std::vector<double>& arr, int index) {
 
    if (index == arr.size()) {
        return 1.0;
    }
 
    return arr[index] * productAfterIndexRecursive(arr, index + 1);
}

 
void transformArrayRecursive(const std::vector<double>& arr, int index,
    std::vector<double>& negatives,
    std::vector<double>& nonNegatives) {
 
    if (index == arr.size()) {
        return;
    }
 
    if (arr[index] < 0) {
        negatives.push_back(arr[index]);
    }
    else {
       
        nonNegatives.push_back(arr[index]);
    }

 
    transformArrayRecursive(arr, index + 1, negatives, nonNegatives);
}


 

int main() {
    int n;
    double C;

    std::cout << "Enter the number of elements (n): ";
    std::cin >> n;

    if (n <= 0) {
        std::cout << "Number of elements must be > 0." << std::endl;
        return 1; 
    }

    std::cout << "Enter the number C: ";
    std::cin >> C;

     
    std::vector<double> vec(n);

   
    std::cout << "Enter " << n << " real elements for the array:" << std::endl;
    readVectorRecursive(vec, 0);

   
    std::cout << std::fixed << std::setprecision(2);

    std::cout << "\n--- Initial Array ---" << std::endl;
    printVectorRecursive(vec, 0);

  
    std::cout << "\n--- Task 1.1 ---" << std::endl;
    int count = countGreaterThanCRecursive(vec, C, 0);
    std::cout << "Number of elements greater than " << C << ": " << count << std::endl;

  
    std::cout << "\n--- Task 1.2 ---" << std::endl;
   
    int maxIdx = findMaxAbsIndexRecursive(vec, 1, 0);
    std::cout << "Element with max absolute value: " << vec[maxIdx] << " (at index " << maxIdx << ")" << std::endl;

 
    double product = productAfterIndexRecursive(vec, maxIdx + 1);
    std::cout << "Product of elements after it: " << product << std::endl;

 
    std::cout << "\n--- Task 2 ---" << std::endl;

    std::vector<double> negatives;
    std::vector<double> nonNegatives;

    transformArrayRecursive(vec, 0, negatives, nonNegatives);

    
    std::vector<double> transformedVec = negatives;  
 
    transformedVec.insert(transformedVec.end(), nonNegatives.begin(), nonNegatives.end());

    std::cout << "Transformed array (preserving relative order):" << std::endl;
    printVectorRecursive(transformedVec, 0);

    return 0;
}