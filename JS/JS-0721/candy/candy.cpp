#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,m2,a[100010][2],a2[100010][2],mina=4e18,maxa,ans,ans2;
struct node{
    int x,id;
}sa[100010];
bool cmp(node a,node b){
    return a.x<b.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;m2=m;
    for(int i=1;i<=n;i++){
        cin>>a[i][0]>>a[i][1];
        a2[i][0]=a[i][0];a2[i][1]=a[i][1];
        mina=min(mina,a[i][0]+a[i][1]);
        sa[i]={a[i][0],i};
    }
    for(int i=1;i<=n;i++)
        if(a[i][0]+a[i][1]==mina)maxa=max(maxa,max(a[i][0],a[i][1]));

    sort(sa+1,sa+n+1,cmp);
    int f=0;
    for(int i=2;i<=n;i+=2){
        if(sa[i].x+sa[i-1].x>=maxa)break;
        m2-=sa[i].x;
        if(m<0){
            f=1;break;
        }
        swap(a2[sa[i].id][0],a2[sa[i].id][1]);
        ans2++;
        m2-=sa[i-1].x;
        if(m<0){
            f=1;break;
        }
        swap(a2[sa[i-1].id][0],a2[sa[i-1].id][1]);
        ans2++;
    }
    if(!f){
        ans2+=m2/mina*2;m2%=mina;
        for(int i=1;i<=n;i++)
            if(m2>=a2[i][0]){
                ans2++;break;
            }
    }

    f=0;
    for(int i=2;i<=n;i+=2){
        if(sa[i].x+sa[i-1].x>=mina)break;
        m-=sa[i].x;
        if(m<0){
            f=1;break;
        }
        swap(a[sa[i].id][0],a[sa[i].id][1]);
        ans++;
        m-=sa[i-1].x;
        if(m<0){
            f=1;break;
        }
        swap(a[sa[i-1].id][0],a[sa[i-1].id][1]);
        ans++;
    }
    if(!f){
        ans+=m/mina*2;m%=mina;
        for(int i=1;i<=n;i++)
            if(m>=a[i][0]){
                ans++;break;
            }
    }
    cout<<max(ans,ans2)<<'\n';
    return 0;
}
