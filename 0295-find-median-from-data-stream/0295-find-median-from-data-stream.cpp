class MedianFinder {
public:

    priority_queue<int> mxpq; 
    priority_queue<int, vector<int>, greater<int>> mnpq;

    MedianFinder() {

    }

    void addNum(int num) {

        if(mxpq.empty() || num <= mxpq.top()) {
            mxpq.push(num);
        }
        else {
            mnpq.push(num);
        }

     
        if(mxpq.size() > mnpq.size() + 1) {
            mnpq.push(mxpq.top());
            mxpq.pop();
        }
        else if(mnpq.size() > mxpq.size()) {
            mxpq.push(mnpq.top());
            mnpq.pop();
        }
    }

    double findMedian() {

        if(mxpq.size() == mnpq.size()) {
            return ((double)mxpq.top() + mnpq.top()) / 2.0;
        }

        return mxpq.top();
    }
};