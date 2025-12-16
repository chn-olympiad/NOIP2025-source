#include<bits/stdc++.h>
using namespace std;
long long n,m,z,r,ot,s[114514],w,mx=1000000000;
struct cd{long long x,y,al,id;}a[114514],mn;
bool cmp(cd p,cd q){return p.x<q.x;}
cd mi(cd p,cd q){return (p.al<q.al?p:q);}
long long nt(cd a,long long s){return (s?a.x:a.y);}
long long nd(long long k){
    if(k<r*mn.x)return 0;
    k-=r*mn.x;
    return r+2*(k/mn.al)+(k%mn.al>=mn.y)+!!(k%mn.al);
}int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    mn={mx,mx,2*mx,-1};
    for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y,a[i].al=a[i].x+a[i].y,a[i].id=i,mn=mi(mn,a[i]);
    sort(a+1,a+1+n,cmp);
    z=m/mn.al,m%=mn.al,r=(m>=mn.x),m-=r*mn.x;
    for(int i=1;i<=n;i++)if(mn.id-a[i].id)s[++w]=s[w]+a[i].x;
    for(int i=1;i<n;i++)ot=max(ot,i-nd(max(0LL,s[i]-m)));
    cout<<ot+z*2+r<<"\n";
    return 0;
}//freopen("candy4.in","w",stdout);
//LGid 534898
//open-close me pls
//Jiao nan ge!
