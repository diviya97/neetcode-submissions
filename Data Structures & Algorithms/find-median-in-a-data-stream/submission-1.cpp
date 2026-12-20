class MedianFinder {
    priority_queue<int, vector<int>> h1;
    priority_queue<int, vector<int>, greater<int>> h2;

public:
    void balance(){
        if(h1.size()==h2.size() || h1.size()-h2.size()==1){
        }
        else if(h1.size()>h2.size()+1){
            while(h1.size()>h2.size()+1)    {h2.push(h1.top());
                h1.pop();
            }
        }
        else if(h2.size()>h1.size()){
            while(h2.size()>h1.size()) {   h1.push(h2.top());
                h2.pop();
            }
        }
        return;
    }

    MedianFinder() {
    }
    
    void addNum(int num) {
        if(h1.size()==0){
            h1.push(num);
        }
        else{
            if(num<=h1.top()){
                h1.push(num);
            }
            else{
                h2.push(num);
            }
            balance();
        }
        //cout<<h1.size()<<" "<<h2.size()<<endl;
    }
    
    double findMedian() {
        if(h1.size()>h2.size()){
            return h1.top();
        }
        else{
            return (h1.top()+h2.top())/2.0;
        }
    }
};
