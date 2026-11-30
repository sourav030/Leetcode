class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int count1=0;
        int count0=0;
        queue<int>q;
        for(int i=0; i<students.size(); i++){
            if(students[i]==0) count0++;
            else count1++;
            q.push(students[i]);
        }
        int idx=0;
        while(!q.empty()){
            if((count1==0 or count0==0 )and (q.front()!=sandwiches[idx])){
                break;
            }
            if(q.front()==sandwiches[idx]){
                if(q.front()==0) count0--;
                else count1--;
                q.pop();
                idx++;
            }
            else{
                q.push(q.front());
                q.pop();
            }
        }
        return q.size();
    }
};