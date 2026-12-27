class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int boat = 0;
        int i = 0;
        int j = people.size() - 1;
        sort(people.begin(), people.end());
        while(i < j)
        {
           if(people[i] + people[j] <= limit)
           {
            i++;
            j--;
            boat += 1 ;
           }
           else
           {
            j--;
            boat++;
           }
        }
        if(i == j)
        {
            boat++;
        }
        return boat;
    }
};