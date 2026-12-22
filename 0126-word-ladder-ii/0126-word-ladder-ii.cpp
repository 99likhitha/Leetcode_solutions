class Solution {
     unordered_map<string,int>mp;
     string begin;
     vector<vector<string>>ans;

public:
    void dfs(string word, vector<string>&seq)
    {
        if(word == begin)
        {   
            reverse(seq.begin(),seq.end());
            ans.push_back(seq);
            reverse(seq.begin(),seq.end());
            return;
        }

        int steps=mp[word];
        int sizee=word.size();

        for(int i=0;i<sizee;i++)
        {
            char original=word[i];
            for(char c='a';c<='z';c++)
            {   
                word[i]=c;
                if(mp.find(word) != mp.end() && mp[word]+1 == steps)
                {
                    seq.push_back(word);
                    dfs(word, seq);
                    seq.pop_back();
                }
            }
            word[i]=original;           
        }

        
    }
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        queue<string>q;
        unordered_set<string>S(wordList.begin(),wordList.end());
        begin=beginWord;
        q.push(beginWord);
        mp[beginWord]=1;
        int size=beginWord.size();
        S.erase(beginWord);
        while(!q.empty())
        {
            string word=q.front();
            int steps=mp[word];
            q.pop();
            if(word == endWord) break;
            for(int i=0;i<size;i++)
            {
                char original=word[i];
                for(char c='a';c<='z';c++)
                {   
                    word[i]=c;
                    if(S.count(word))
                    {
                        q.push(word);
                        S.erase(word);
                        mp[word]=steps+1;
                    }
                }
                word[i]=original;           
            }
        }

        if(mp.find(endWord)!=mp.end())
        {
            vector<string>seq;
            seq.push_back(endWord);
            dfs(endWord,seq);
        }

        return ans;

    }

};
        // vector<vector<string>>ans;
        // if (beginWord==endWord) return {};
        // unordered_set<string>S(wordList.begin(),wordList.end());
        // if(S.find(endWord)==S.end()) 
        // {
        //     return {};
        // }

        // queue<vector<string>>q;
        // int wordlen=beginWord.size();

        // q.push({beginWord});
        // while(!q.empty())
        // {
        //     int qsize=q.size();
        //    vector<string>usedonLevel;

        //     for(int i=0;i<qsize;i++)
        //     {
        //         vector<string>temp;
        //         temp=q.front();
        //         q.pop();
        //         string word=temp.back();

        //         if(word == endWord) 
        //         {
        //             ans.push_back(temp);
        //             continue;
        //         }

        //         // if(!ans.empty()) continue;

        //         for(int j=0;j<wordlen;j++)
        //         {
        //             char curr=word[j];
        //             for(char c='a';c<='z';c++)
        //             {
        //                 word[j]=c;

        //                 if(S.find(word)==S.end())
        //                 {
        //                     continue;
        //                 }
        //                 temp.push_back(word);
        //                 q.push(temp);
        //                 temp.pop_back();

        //                 usedonLevel.push_back(word);
        //             }

        //             word[j]=curr;    
        //         }

        //     }

        //     for(auto &it: usedonLevel)
        //     {
        //         S.erase(it);
        //     }

        //     if(!ans.empty()) break;

        // }
        // return ans;
//     }
// };

