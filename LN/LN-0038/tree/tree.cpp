#include <bits/stdc++.h>
using namespace std;
struct tree{
    int d;
    int f;
    int s;
    int s0;
    int w;
}a[8002];
int n,m,t;
int maxd=0;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while (t){
        cin>>n>>m;
        a[1].d=1;
        a[1].s=0;
        a[1].s0=0;
        maxd=0;

        for(int i=2;i<=n;i++){
            cin>>a[i].f;
            a[i].s=0;
            a[i].s0=0;
        }
        for(int i=2;i<=n;i++){
            a[i].d=a[a[i].f].d+1;
            if(a[i].d>maxd)maxd=a[i].d;
            a[a[i].f].s++;
        }
        for(int i=maxd;i>=1;i--){
            for(int j=n;j>=1;j--){
                if(a[j].d!=i)continue;
                if(a[j].s==0){
                    a[j].w=a[a[j].f].s0;
                    a[a[j].f].s0++;
                }
                else {
                    for(int q=n;q>1;q--){
                        if(a[q].f==j){
                            a[j].w=max(a[j].w,a[q].w+1);
                        }
                    }
                }
            }
        }
        int sum=0;
        for(int i=1;i<=n;i++){
            if(a[i].s==0){
                if(a[i].w==0)sum++;
            }
            else sum+=a[i].w+1;
        }
        cout<<sum<<endl;
        t--;
    }
    return 0;
}

