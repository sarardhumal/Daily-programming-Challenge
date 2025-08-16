#include <stdio.h>
int MissedNumber(int arr[], int size) {
int n = size + 1;
long long expectedSum = (long long)n * (n + 1) / 2;
 long long actualSum = 0;
for (int i = 0; i < size; i++) {
  actualSum += arr[i]; }
return (int)(expectedSum - actualSum);
}

int main() {
int n;
 printf("Enter the number of elements in array including missed number");
 scanf("%d",&n);
int arr[n - 1];
printf("Enter %d numbers from the range 1 to %d=", n - 1, n);
for (int i = 0; i < n - 1; i++) {
  scanf("%d", &arr[i]);
    }
int missed =MissedNumber(arr, n - 1);
    printf(" Your Missed number: %d\n", missed);
return 0;
}
