class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int> q;
        stack<int> s;
        while(sandwiches.size())
        {
            s.push(sandwiches[sandwiches.size() - 1]);
            sandwiches.pop_back();
        }
        
        for(int i = 0; i < students.size(); i++)
        {
            q.push(students[i]);
        }
        while(q.size())
        {    int a = 1;
               while(q.front() != s.top() and a <= q.size())
               {
                  a++;
                  q.push(q.front());
                  q.pop();
               }
               if(q.front() == s.top())
               {
                q.pop();
                s.pop();
                a = 1;
               }
               else if(a > q.size())
               {
                return q.size();
               }
        }
        return q.size();
    }
    
};