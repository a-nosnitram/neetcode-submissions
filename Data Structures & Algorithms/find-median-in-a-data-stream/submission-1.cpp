#include <cmath>

class MedianFinder {
private:
    priority_queue<int> max_hp;
    priority_queue<int,vector<int>,greater<int>> min_hp;

public:
    MedianFinder() { }
    
    void addNum(int num) {
        if (this->min_hp.size() > 0 && num > this->min_hp.top()) {
            this->min_hp.push(num);
        } else {
            this->max_hp.push(num);
        } 

        if (this->max_hp.size() > this->min_hp.size() + 1) {
            int temp = this->max_hp.top();
            this->min_hp.push(temp);
            this->max_hp.pop();
        } else if (this->min_hp.size() > this->max_hp.size() + 1) {
            int temp = this->min_hp.top();
            this->max_hp.push(temp);
            this->min_hp.pop();
        }
    }
    
    double findMedian() {
        if (this->max_hp.size() == this->min_hp.size()) {
            return (this->max_hp.top() + this->min_hp.top())/2.0;
        }else if (this->max_hp.size() < this->min_hp.size()) {
            return this->min_hp.top();
        }
        return this->max_hp.top();
    }
};
