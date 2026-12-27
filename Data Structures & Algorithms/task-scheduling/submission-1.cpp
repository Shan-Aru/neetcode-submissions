class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int freq[26] = {};
        for(int i = 0; i < tasks.size(); i++) {
            freq[tasks[i] - 'A']++;
        }
        priority_queue<int> pq;
        for(int i = 0; i < 26; i++) {
            if(freq[i] > 0) {
                pq.push(freq[i]);
            }
        }
        queue<pair<int,int>> q;
        int time = 0;
        while(!pq.empty() || !q.empty()) {
            time++;
            if(!q.empty() && q.front().second<=time){
                int count=q.front().first; 
                q.pop();
                pq.push(count);
            }
            if(!pq.empty()) {
                int count=pq.top();
                pq.pop();
                count--;
                if(count>0)q.push({count,time+n+1});
            }  
        }
        
        return time;
    }
};