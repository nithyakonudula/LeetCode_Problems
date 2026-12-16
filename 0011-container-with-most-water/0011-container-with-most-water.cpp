class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = height.size()-1;
        int length,breadth,area;
        int maxArea = INT_MIN;

        while(left < right){
            if(height[left] <= height[right]){
                length = height[left];
            }
            else{
                length = height[right];
            }
            breadth = right - left ;
            area = length * breadth ;
            if(maxArea < area){
                maxArea = area;
            }
            if(height[left] < height[right]){
                left++;
            }
            else if(height[left] > height[right]){
                right--;
            }
            else{
                left++;
                right--;
            }
        }
        return maxArea;
    }
};