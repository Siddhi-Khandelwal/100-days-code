#include <stdio.h>
int firstOcc(int arr[], int n, int target){
int low=0, high=n-1, ans=-1;
while(low<=high){
int mid=(low+high)/2;
if(arr[mid]==target){
ans=mid;
high=mid-1;
}
else if(arr[mid]<target) low=mid+1;
else high=mid-1;
}
return ans;
}
int lastOcc(int arr[], int n, int target){
int low=0, high=n-1, ans=-1;
while(low<=high){
int mid=(low+high)/2;
if(arr[mid]==target){
ans=mid;
low=mid+1;
}
else if(arr[mid]<target) low=mid+1;
else high=mid-1;
}
return ans;
}
int main(){
int n, target;
printf("Enter n: ");
scanf("%d", &n);
int nums[n];
printf("Enter %d elements: ", n);
for(int i=0;i<n;i++) scanf("%d", &nums[i]);
printf("Enter target: ");
scanf("%d", &target);
int first = firstOcc(nums, n, target);
int last = lastOcc(nums, n, target);
if(first==-1) printf("-1,-1");
else printf("%d,%d", first, last);
return 0;
}
