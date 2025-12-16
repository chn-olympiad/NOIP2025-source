#include <iostream>
#include <cstdio>
#include <cstring>
#include <vector>
#include <algorithm>

using namespace std;
typedef unsigned long long ull;
const int N=9000;
inline ull read(){
    char ch;
    ull x=0,f=1;
    ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=(x<<1)+(x<<3)+ch-'0';
        ch=getchar();
    }
    return x*f;
}
ull n,m,hm=0;

    
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    t=read();
    
    while(t--)
    {
        n=read();
        m=read();
        vector<ull>parent(N),rt(N,0),h(N,0),ans(N,0);
        parent[1]=1;
        for(int i=2;i<=n;i++){
            parent[i]=read();
            h[i]=h[parent[i]]+1;
            hm=max(hm,h[i]);
            rt[parent[i]]++;
            
        }
        for(int i=1;i<=n;i++)
        {
            if(h[i]==hm-1)
            {
                if(rt[i]!=0){
                ans[i]=rt[i]+2;
                ans[parent[i]]=max(ans[parent[i]],ans[i]+1);
                }
                else ans[parent[i]]=rt[parent[i]]+2;

            }
        }
        for(int i=2;i<hm;i++)
        {
            for(int j=n;j>=1;j--)
            {
                if(h[j]==hm-i)
                {
                    if(rt[j]!=0)
                    ans[parent[j]]=max(ans[parent[j]],ans[j]+1);
                    else if(ans[parent[j]]!=0)ans[i]=1;
                    else {
                    ans[parent[j]]=rt[j]+2;
                    }
                }
            }
        }
        ull sum=0;
        for(int i=1;i<=n;i++)sum+=ans[i];
        cout<<sum<<endl;
    }




    return 0;
}