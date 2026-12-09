#include <bits/stdc++.h>

using namespace std;

vector<int> buildLPS(string p)
{
    vector<int>lps(p.size(),0);
    for(int i=1;i<p.size();i++)
    {
        int j=lps[i-1];
        while(j>0 && p[i]!=p[j])
        {
            j=lps[j-1];
        }
        if(p[i]==p[j])
        {
            j++;
        }
        lps[i]=j;
    }
    return lps;
}

vector<int> KMP(string s,string p)
{
    vector<int>ans;
    if(p.empty())
    {
        return ans;
    }
    vector<int>lps =buildLPS(p);
    int j=0;
    for(int i=0;i<s.size();i++)
    {
        while(j>0 && s[i]!=p[j])
        {
            j=lps[j-1];
        }
        if(s[i]==p[j])
        {
            j++;
        }
        if(j==p.size())
        {
            ans.push_back(i-j+1);
            j=lps[j-1];
        }
    }
    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    string s="ABABABACABABA";
    string p="ABA";

    vector<int>lps=buildLPS(p);
    vector<int>ans=KMP(s,p);
    cout<<"Kolku pati: "<<ans.size()<<endl;
    return 0;
}
