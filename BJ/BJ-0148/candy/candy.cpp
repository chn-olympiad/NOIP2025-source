#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,m2,tmp=0,ans=0,ans2=0;
ll maxs=-1;
ll b[100100],c[100100];
bool flag=false;
struct node
{
    double pri;
    ll type;
}a[200200];
bool cmp(node a,node b)
{
    if(a.pri==b.pri) return a.type>b.type;
    else return a.pri<b.pri;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;m2=m;
    for(int i=1;i<=n;i++)
    {
        cin>>b[i]>>c[i];
        tmp++;
        a[tmp].pri=b[i],a[tmp].type=1;
        tmp++;
        a[tmp].pri=(b[i]+c[i])*0.5,a[tmp].type=2;
    }
    /*
    for(int i=1;i<=n;i++)
    {
        if(b[i]+c[i]<=m) cout<<b[i]<<" "<<c[i]<<endl;
    }//*/
    sort(a+1,a+tmp+1,cmp);
    /*
    for(int i=1;i<=tmp;i++)
    {
        cout<<a[i].pri<<" "<<a[i].type<<endl;
    }//*/
    for(int i=1;i<=tmp;i++)
    {
        if(m<a[i].pri) break;
        if(a[i].type==1)
        {
            m-=a[i].pri;
            ans++;
        }
        if(a[i].type==2)
        {
            ll ks=2*a[i].pri,tf=m/ks;
            m%=ks;ans+=tf*2;
        }
    }
    for(int i=1;i<=tmp;i++)
    {
        if(m2<a[i].pri) break;
        if(a[i].type==1)
        {
            m2-=a[i].pri;
            maxs=max(maxs,ll(a[i].pri));
            ans2++;
        }
        if(a[i].type==2)
        {
            ll tf=m2/a[i].pri;
            if(tf%2==1&&maxs!=-1&&flag==false)
            {
                flag=true;
            //    cout<<"yes"<<ans2<<endl;
                ans2--;m2+=maxs;
                //cout<<m2<<endl;
                tf=m2/(2*a[i].pri);
                ans2+=tf*2;
                m2-=tf*2*a[i].pri;
            }
            else ans2+=tf,m2-=tf*a[i].pri;
        }
    }
    cout<<max(ans,ans2);
    return 0;
}
