#include<bits/stdc++.h>
#define pr pair
#define f first
#define s second
#define ll long long
#define ull unsigned long long
#define mp make_pair
#define pii pr<int,int>
using namespace std;
const int N=50004;
int n;
ll a[N];
ll pf[N];
ll mx[N];
ll ans[N];
int sq[N],cl,cr;
ll fp[N];
ll pi[N];
ll sx[N];
void sl()
{
    int l,r;
    cin>>l>>r;
    int d=r-l+1;
    cr=0;
    cl=0;
    for(int i=0;i<=n;i++) mx[i]=-1e18;
    for(int i=l;i<=n;i++)
    {
        while(cr>cl)
        {
            cr--;
            if(pf[sq[cr]]<pf[i-l])
            {
                cr++;
                break;
            }
        }
        sq[cr++]=i-l;
        if(sq[cl]==i-r-1) cl++;
        mx[i]=pf[i]-pf[sq[cl]];
    }
    cl=0;
    cr=0;
    for(int i=n-1;i>=0;i--)
    {
        while(cr>cl)
        {
            cr--;
            if(mx[sq[cr]]>mx[i+1])
            {
                cr++;
                break;
            }
        }
        sq[cr++]=i+1;
        if(sq[cl]==i+l+1) cl++;
        ans[i]=mx[sq[cl]];
    }
    int k=n-l+1;
    for(int i=0;i*d<k;i++)
    {
        int gl=i*d,gr=min(k,i*d+d);
        pi[gl]=pf[gl];
        for(int j=gl+1;j<gr;j++) pi[j]=min(pi[j-1],pf[j]);
        sx[gr-1]=pf[gr+l-1];
        for(int j=gr-2;j>=gl;j--) sx[j]=max(sx[j+1],pf[j+l]);
//        cout<<"C "<<gl<<' '<<gr<<endl;
//        for(int j=gl;j<gr;j++) cout<<pi[j]<<' ';
//        cout<<endl;
//        for(int j=gl;j<gr;j++) cout<<sx[j]<<' ';
//        cout<<endl;
        for(int j=gl;j<gr;j++) fp[j]=sx[j]-pi[j];
        ll cx=-1e18,al=-1e18;
        for(int j=gl+1;j<gr;j++)
        {
            if(j+l+d-1<=n) cx=max(cx,pf[j+l+d-1]);
            al=max(al,cx-pf[j]);
            fp[j]=max(fp[j],al);
        }
        cx=1e18,al=-1e18;
        if(gr-gl<d)
        {
            for(int j=gl-1;j>gr-d-1&&j>=0;j--) cx=min(cx,pf[j]);
        }
        for(int j=gr-1;j>=gl;j--)
        {
            if(j-d+1>=0) cx=min(cx,pf[j-d+1]);
            al=max(al,pf[j+l]-cx);
            fp[j]=max(fp[j],al);
        }
    }
//    for(int i=0;i<k;i++) cout<<fp[i]<<' ';
//    cout<<endl;
//    for(int i=0;i<n;i++) cout<<ans[i]<<' ';
//    cout<<endl;
    ull op=0,ls;
    for(ull i=0;i<n;i++)
    {
//        assert(fp[i]>=ans[i]);
        if(i+l<=n) ans[i]=max(ans[i],fp[i]);
        ls=ans[i];
//        cout<<ans[i]<<' ';
        op^=ls*(i+1);
    }
//    cout<<endl;
    cout<<op<<endl;
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=0;i<n;i++) cin>>a[i],pf[i+1]=pf[i]+a[i];
    int q;
    cin>>q;
    while(q--) sl();
    return 0;
}/*10
-10 -10 2 -17 5 -2 -6 -4 9 -10
3
1 2
1 3
1 4
*/
