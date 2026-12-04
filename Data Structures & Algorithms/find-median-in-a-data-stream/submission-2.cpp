class MedianFinder {
    priority_queue<int, vector<int>, less<int>> small;
    priority_queue<int, vector<int>, greater<int>> large;
public:
    MedianFinder() {}
    
    void addNum(int num) {
        if(!large.empty() && large.top()<num){
            large.push(num);
        }
        else small.push(num);
        if (small.size() > large.size() + 1) {
            large.push(small.top());
            small.pop();
        }
        if (large.size() > small.size() + 1) {
            small.push(large.top());
            large.pop();
        }
    }
    
    double findMedian() {
        if (small.size() == large.size()) {
            return (large.top() + small.top()) / 2.0;
        } else if (small.size() > large.size()) {
            return small.top();
        } else {
            return large.top();
        }
    }
};
