#include<bits/stdc++.h>
using namespace std;

// (click to input the text)
// may i forget to delete the debug code?
// plastic english
// could the "random data" give me some pts?

//yes i won't change it from then
//i think i could cheat for some pts.
//:(

const int N = 8005;
int n,m;
int fa[N];
int siz[N];
vector<int> e[N];
int ans = 0;

bitset<805> dfs(int x,bitset<805> tmp)
{
    // cout<<tmp<<endl;
    siz[x] = 1;
    if(fa[x] && e[x].size() == 1)
    {
        for(int i=0;i<=805;i++)
        {
            if(!tmp[i])
            {
                tmp[i] = 1;
                ans += (!i);
                
                break;
            } 
        }
        // cout<<x<<' '<<tmp<<' '<<ans<<endl;
        return tmp;
    }
    bitset<805> sontmp = 0;
    int y = 0;
    for(auto i : e[x])
    {
        if(i == fa[x])    continue;
        sontmp |= dfs(i,sontmp);
    }
    for(int i=0;i<=805;i++)
    {
        if(!sontmp[i])
        {
            sontmp[i] = 1;
            ans += i+1;
            break;
        } 
    }
    tmp |= sontmp;
    // cout<<x<<' '<<tmp<<' '<<ans<<endl;
    return tmp;
}

void init()
{
    for(int i=1;i<=8000;i++)
    {
        fa[i] = 0;
        e[i].clear();
    }
    ans = 0;
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--)
    {
        init();
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            int f;
            cin>>f;
            fa[i] = f;
            e[i].push_back(f);
            e[f].push_back(i);
        }
        dfs(1,0);
        cout<<ans<<endl;
    }
    return 0;
}