#include<bits/stdc++.h>
using namespace std;
struct cd
{
    int ca;
    int cb;
    int tot;
    bool sn;//true->double,false->single
    bool waste;
}a[100000];
bool cmp(cd a,cd b)
{
    if(a.tot<b.tot)
    {
        return true;
    }
    if(a.sn==false&&b.sn==true)
    {
		return !a.waste;
    }
    return false;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    int n;
    long long m;
    cin>>n>>m;
    long long v=1000000000000,u=-1;
    for(int i=0;i<n;i++)
    {
        cin>>a[i].ca>>a[i].cb;
        a[i].sn=false;
        a[i].waste=true;
        if(v>=a[i].ca+a[i].cb)
        {
            v=a[i].ca+a[i].cb;
            u=i;
        }
        a[i].tot=a[i].ca;
    }
    a[u].sn=true;
    a[u].tot=(a[u].ca+a[u].cb)/2;
    if(a[u].tot*2<a[u].ca+a[u].cb)
    {
        a[u].waste=false;
    }
    sort(a,a+n,cmp);
    long long ans=0;
    /*for(int i=0;i<n;i++)
    {
        cout<<a[i].ca<<" "<<a[i].cb<<" "<<a[i].sn<<" "<<a[i].tot<<" "<<a[i].waste<<endl;
    }*/
    bool e=true;
    for(int i=0;e&&i<n;i++)
    {
        if(!a[i].sn)
        {
            if(a[i].tot>m)
            {
                e=false;
            }
            else
            {
                m=m-a[i].tot;
                ans++;
            }
        }
        else
        {
            ans=ans+((m/(a[i].ca+a[i].cb))*2);
            m=m%(a[i].ca+a[i].cb);
            a[i].tot=a[i].ca;
            a[i].sn=false;
            for(int j=i;a[j].tot>a[j+1].tot&&j+1<n;j++)
            {
                swap(a[j].ca,a[j+1].ca);
                swap(a[j].cb,a[j+1].cb);
                swap(a[j].tot,a[j+1].tot);
            }
            i=i-1;
        }
    }
    cout<<ans;
    return 0;
}
