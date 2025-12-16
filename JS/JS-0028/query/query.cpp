#include <bits/stdc++.h>
using namespace std;
//#define int long long
#define chmin(a,b) (a=min(a,b))
#define chmax(a,b) (a=max(a,b))
#define pii pair<int,int>
#define fir first
#define sec second
#define pb push_back
using ull = unsigned long long;
using ll = long long;
const ll inf=0x3f3f3f3f3f3f3f3f;
int n,q,head,tail,que[50010],lg2[50010];
ll a[50010],qval[50010],mx[3010][3010];
ll pans[33][50010],ians[50010];
ull tans[33][33];
pii qr[1050];
ll st[20][50010];
int query(int l,int r){int k=lg2[r-l+1];return min(st[k][l],st[k][r-(1<<k)+1]);}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
    cin>>q;
//    for(int i=1;i<=n;i++)cout<<a[i]<<" ";
    bool A=1,B=1,C=1,D=1,E=1;
    for(int i=1;i<=q;i++)
    {
        int l,r;
        cin>>l>>r;
        qr[i]={l,r};
//        cout<<"!"<<l<<" "<<r<<endl;
        A&=(l==r);
        B&=(r<=32);
        C&=(l<=16&&r>=n-1000);
        D&=(l>n/2);
        E&=(l>n/4);
    }
    if(A)
    {
        for(int i=1;i<=q;i++)
        {
            int k=qr[i].fir;
//            cout<<"k="<<k<<endl;
            head=1,tail=0;
            ull ans=0;
            for(int j=1;j<=n;j++)
            {
                while(head<=tail&&j>=que[head]+k)head++;
                if(j+k-1<=n)
                {
                    ll tmp=a[j+k-1]-a[j-1];
//                    cout<<"..."<<j<<" "<<j+k<<" "<<a[j+k-1]<<" "<<a[j-1]<<" "<<tmp<<endl;
                    while(head<=tail&&qval[tail]<=tmp)tail--;
                    que[++tail]=j,qval[tail]=tmp;
                }
                ull tmp;
                if(qval[head]>=0)tmp=qval[head];
                else tmp=(-qval[head]),tmp=-tmp;
                tmp*=j;
//                cout<<"tmp="<<tmp<<endl;
                ans^=tmp;
            }
            cout<<ans<<'\n';
        }
        return 0;
    }
    if(B)
    {
        for(int i=1;i<=min(n,32);i++)
        {
            int k=i;
//            cout<<"k="<<k<<endl;
            head=1,tail=0;
            ull ans=0;
            for(int j=1;j<=n;j++)
            {
                while(head<=tail&&j>=que[head]+k)head++;
                if(j+k-1<=n)
                {
                    ll tmp=a[j+k-1]-a[j-1];
//                    cout<<"..."<<j<<" "<<j+k<<" "<<a[j+k-1]<<" "<<a[j-1]<<" "<<tmp<<endl;
                    while(head<=tail&&qval[tail]<=tmp)tail--;
                    que[++tail]=j,qval[tail]=tmp;
                }
                pans[i][j]=qval[head];

            }
        }
        for(int i=1;i<=n;i++)for(int j=1;j<=32;j++)
        {
            ll mx=-inf;
            for(int k=j;k<=32;k++)
            {
                chmax(mx,pans[k][i]);
                ll tmp=mx;
                tans[j][k]^=((ull)i*tmp);
            }
        }
        for(int i=1;i<=q;i++)cout<<tans[qr[i].fir][qr[i].sec]<<'\n';
        return 0;
    }
    if(n<=3000)
    {
        for(int i=1;i<=n;i++)
        {
            int k=i;
            head=1,tail=0;
            ull ans=0;
            for(int j=1;j<=n;j++)
            {
                while(head<=tail&&j>=que[head]+k)head++;
                if(j+k-1<=n)
                {
                    ll tmp=a[j+k-1]-a[j-1];
//                    cout<<"..."<<j<<" "<<j+k<<" "<<a[j+k-1]<<" "<<a[j-1]<<" "<<tmp<<endl;
                    while(head<=tail&&qval[tail]<=tmp)tail--;
                    que[++tail]=j,qval[tail]=tmp;
                }
                mx[j][i]=qval[head];

            }
        }
        for(int i=1;i<=q;i++)
        {
            ull pans=0;
            int l=qr[i].fir,r=qr[i].sec;
            for(int j=1;j<=n;j++)
            {
                ll rans=-inf;
                for(int k=l;k<=r;k++)chmax(rans,mx[j][k]);
                ull y=rans;
                pans^=(y*j);
            }
            cout<<pans<<'\n';
        }
        return 0;
    }
    if(D)
    {
        //No time left

//        for(int i=1;i<=n+1;i++)lg2[i]=lg2[i>>1]+1;
//        for(int i=0;i<=n;i++)st[0][i]=a[i];
//        for(int i=1;i<20;i++)for(int j=0;j<=n-(1<<i)+1;j++)st[i][j]=min(st[i-1][j],st[i-1][j+(1<<(i-1))]);
//        for(int i=1;i<=q;i++)
//        {
//            int k=qr[i].fir;
////            cout<<"k="<<k<<endl;
//            head=1,tail=0;
//            ull ans=0;
//            for(int j=1;j<=n;j++)
//            {
//                while(head<=tail&&j>=que[head]+k)head++;
//                if(j+k-1<=n)
//                {
//                    ll tmp=a[j+k-1]-query();
////                    cout<<"..."<<j<<" "<<j+k<<" "<<a[j+k-1]<<" "<<a[j-1]<<" "<<tmp<<endl;
//                    while(head<=tail&&qval[tail]<=tmp)tail--;
//                    que[++tail]=j,qval[tail]=tmp;
//                }
//                ians[j]=qval[head];
//                else tmp=(-qval[head]),tmp=-tmp;
//                tmp*=j;
////                cout<<"tmp="<<tmp<<endl;
//                ans^=tmp;
//            }
//            cout<<ans<<'\n';
//        }
//        return 0;
    }

    return 0;
}
/*
4
2 4 -5 1
2
1 1
2 2
*/
