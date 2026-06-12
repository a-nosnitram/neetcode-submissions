class MedianFinder {
private:
    vector<int> arr = {};  

public:
    MedianFinder() { }
    
    void addNum(int num) {
        this->arr.push_back(num);
    }
    
    double findMedian() {
        sort(this->arr.begin(), this->arr.end());
        if (this->arr.size() % 2 == 0) {
            return ((this->arr[this->arr.size()/2 - 1] + this->arr[this->arr.size()/2]) / 2.0);
        }
        return this->arr[this->arr.size() / 2];
    }
};
