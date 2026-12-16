class KthLargest {
public:
priority_queue<int,vector<int>, greater<int>> minHeap;
int K;
    KthLargest(int k, vector<int>& nums) {
        
        K=k;
        for(int i=0;i<k && i<nums.size();i++){
            minHeap.push(nums[i]);
        }

        for(int temp=k;temp<nums.size();temp++){
            
            if(nums[temp]>=minHeap.top()){
                minHeap.pop();
                minHeap.push(nums[temp]);
            }
        }


    }
    
    int add(int val) {
        
        if(minHeap.size()<K){
            minHeap.push(val);
            return minHeap.top();
        }

        int topper=minHeap.top();

        if(val>=topper){
            minHeap.pop();
            minHeap.push(val);
        }

        return minHeap.top();
    }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */