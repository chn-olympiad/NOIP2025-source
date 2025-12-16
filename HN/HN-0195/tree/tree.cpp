#include<bits/stdc++.h>
using namespace std;
const int Max = 1e5 + 5;

struct WOW 
{
    int n ,m;
    vector<int>path[Max];
    int mmax = 0;
    void DFS(int now,int deep,int pa)
    {
        mmax = max(deep,mmax);
        //cout <<"in" <<now <<" ,deep = " <<deep <<endl;
        for(auto nex:path[now])
        {
            if(nex == pa)continue  ;
            DFS(nex,deep + 1,now);
            
        }
    }
    void Solve()
    {
		cin >>n;cin >>m;
        for(int q=2;q <=n;q++)
        {
            int pa;cin >>pa;
            path[q].push_back(pa);
            path[pa].push_back(q);
        }
        DFS(1,0,0);
        //cout <<"deep = " <<mmax <<endl;
        cout <<(mmax * (n - 1)) + 1 <<endl;

    }
};



int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout .tie(0);
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
    int T = 1;
    cin >>T;
    while(T--)
    {
        WOW OWO;
        OWO.Solve();
    }


    return 0;
}
