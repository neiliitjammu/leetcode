class MedianFinder {
public:

priority_queue<int> maxheap;
priority_queue<int,vector<int>,greater<int>> minheap;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if(minheap.size() == maxheap.size() and minheap.size() == 0)
        {
           maxheap.push(num);
        }
        else
        {if(num > maxheap.top())
            {
                minheap.push(num);
            }
            else
            {
                maxheap.push(num);
            }
       
        if(minheap.size() > maxheap.size())
        {
            maxheap.push(minheap.top());
            minheap.pop();
        }
        else if(minheap.size() < maxheap.size())
        {
            minheap.push(maxheap.top());
            maxheap.pop();
        }}
    }
    
    double findMedian() {
        if(minheap.size() == maxheap.size())
        {
            return (minheap.top() + maxheap.top())/2.0;
        }
        else if(minheap.size() > maxheap.size())
        {
            return (double)(minheap.top());
        }
        else if(maxheap.size() > minheap.size())
        {
            return (double)(maxheap.top());
        }
        return -1;
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */