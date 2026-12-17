class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        if(beginWord == endWord) return 0;
        unordered_set<string>s(wordList.begin(),wordList.end());
        if(s.find(endWord) == s.end()) return 0;

        queue<string>q;
        q.push(beginWord);
        int level=0, len=beginWord.size();

        while(!q.empty())
        {
            int qsize=q.size();
            level++;

            for(int i=0;i<qsize;i++)
            {
                 string changedword=q.front();
                 q.pop();
                for(int j=0;j<len;j++)
                {
                    char k=changedword[j];
                    for(char c='a';c<='z';c++)
                    {
                        changedword[j]=c;
                        if(changedword == endWord) return level+1;
                        
                        if(s.find(changedword) != s.end())
                        { 
                            s.erase(changedword);
                            q.push(changedword);
                        }
                    }
                    changedword[j]=k;
                }
            }

        }

        return 0;
    }
};