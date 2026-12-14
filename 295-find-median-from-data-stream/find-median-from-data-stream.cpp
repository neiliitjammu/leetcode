class MedianFinder {
public:
    priority_queue <int> maxheap;
    priority_queue<int,vector<int>,greater<int>> minheap;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if(minheap.size() == 0)
        {
            minheap.push(num);
        }
        else
        {
            if(num > minheap.top())
                {
                    minheap.push(num);
                }
                else
                {
                    maxheap.push(num);
                }
            if(!(abs((int)minheap.size() - (int)maxheap.size()) <= 1))
            {
                if(maxheap.size() > minheap.size())
                {
                    minheap.push(maxheap.top());
                    maxheap.pop();
                }
                else{
                    maxheap.push(minheap.top());
                    minheap.pop();
                }
            }
        }
    }
    
    double findMedian() {
        if(maxheap.size() > minheap.size())
        {
            return (double)maxheap.top();
        }
        else if(maxheap.size() < minheap.size())
        {
            return (double)minheap.top();
        }
        else
        {
            return (minheap.top() + maxheap.top())/2.0;
        }
        
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */