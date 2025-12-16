#include <bits/stdc++.h>
using namespace std;
const int N=100002;
const long long INF=1e18+7;
struct node{
    int id;
    long long w1,w2,w3;
}a[N],minn;
bool cmp(node a,node b){
    if(a.w1==b.w1)return a.w2>b.w2;
    return a.w1<b.w1;
}
/*bool cmp2(node a,node b){
    //if(a.w1==b.w1)return a.w2>b.w2;
    return a.w1<b.w1;
}*/
long long n,b[N],m,ans;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    minn.w3=INF;
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i].w1,&a[i].w2);
        a[i].w3=a[i].w1+a[i].w2;
        a[i].id=i;
        if(minn.w3==a[i].w3&&minn.w1<a[i].w1){
            minn=a[i];
        }else if(minn.w3>a[i].w3)minn=a[i];
    }
    sort(a+1,a+n+1,cmp);
    long long len=m/minn.w3,yt=0;
    for(long long i=len;i>=0;i--){
        long long ans=i*2;
        long long uo=m-minn.w3*i;
        for(int j=1;j<=n;j++){
            if(uo>=a[j].w1){
                ans++;
                uo-=a[j].w1;
            }
            else break;
        }
        if(ans<yt)break;
        yt=max(ans,yt);
    }
    cout<<yt<<endl;
    /*else{
    //for(int i=1;i<=n;i++)cout<<a[i].id<<' '<<a[i].w1<<' '<<a[i].w2<<' '<<a[i].w3<<endl;
    //cout<<endl<<minn.id<<' '<<minn.w1<<' '<<minn.w2<<' '<<minn.w3<<endl;
    int j,kk;
    long long u=0;
    bool bb=0;
    long long vv=minn.w3/2;
    for(j=1;j<=n;j++){
        if(a[j].w1>vv)break;
        if(m>=u+a[j].w1)
        u+=a[j].w1;
        else break;
        if(minn.id==a[j].id){
            bb=1;
            kk=j;
        }
        a[j].w1=a[j].w2;
    }
    //cout<<u<<' '<<j<<endl;
    if(u==0){
        ans=m/minn.w3;
        m-=ans*minn.w3;
        ans*=2;
        for(int i=1;i<=n;i++){
            if(m>=a[i].w1){
                ans++;
                m-=a[i].w1;
            }else break;
        }
        cout<<ans<<endl;
    }else {
        m-=u;
        if(bb==1&&m>=a[kk].w2){
            ans++;
            m-=a[kk].w2;
            a[kk].w1=minn.w1;
        }
       // cout<<bb<<endl;
        ans+=j-1+m/minn.w3*2;
        m=m%minn.w3;
        sort(a+1,a+n+1,cmp2);
        for(int i=1;i<=n;i++){
            if(m>=a[i].w1){
                ans++;
                m-=a[i].w1;
            }else break;
        }
        cout<<ans<<endl;
    }
    }*/
    fclose(stdin);
    fclose(stdout);
    return 0;
}
