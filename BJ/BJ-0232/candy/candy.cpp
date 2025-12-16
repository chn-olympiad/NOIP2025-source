#include <bits/stdc++.h>
using namespace std;
// #define fre(x) freopen(x ".in","r",stdin),freopen(x ".out","w",stdout)
#define int long long


#define maxn 200100
//g++ a.cpp -o -a -O2 -std=c++14 -static -Wall -Wconversion -Wshadow -Wextra
// ./a
//
int n,m;
// int a[maxn],b[maxn];

struct cdy{int x,y,z,idx;} a[maxn];
int a1[maxn];

int ans=0;

#define pii pair<int,int> 
signed main()
{
freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
    // fre("candy");
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        a[i].z=a[i].x+a[i].y; 
        a[i].idx=i;
    }
    sort(a+1,a+n+1,[](cdy x,cdy y)
    {
        return x.z<y.z;
    });
    
    int pz=a[1].z,pidx=a[1].idx,px=a[1].x,py=a[1].y;
    int pbuyc=m/pz;
    m-=(pbuyc*pz);
    ans+=pbuyc*2;
    if(m==0) return cout<<ans,0;
// cerr<<"buypir "<<pbuyc<<" "<<pidx<<" "<<m<<" "<<ans<<endl;
    sort(a+1,a+n+1,[](cdy x,cdy y){return x.x<y.x;});
    bool jumpflag=0;
    bool swflag=0;
    for(int i=1;i<=n;i++)
    {
        if(m==0) return cout<<ans,0;
        if(jumpflag==1){jumpflag=0;continue;}
        if(a[i].idx==pidx) continue;
   
        if(a[i].x<=m)
        {
            ans++,m-=a[i].x;continue;
// cerr<<"buy "<<a[i].idx<<" "<<m<<" "<<ans<<endl;
        }
        else
        {
            if(i==n) break;
            if(swflag==0&&a[i].x<py)
            {
// cerr<<"del1 st "<<a[i].idx<<" "<<ans<<" "<<m<<" "<<
//  pidx<<" "<<py<<" "<<a[i].x<<" "<<endl;
                swflag=1;
                m+=py;
                m-=a[i].x;
// cerr<<"del1 ed "<<a[i].idx<<" "<<ans<<" "<<m<<endl;
            }
            else if(a[i].x+a[i+1].x<px+py)
            {
                if(i+1==pidx) swflag=1;
                else          jumpflag=1;
                m+=px+py;
                m-=a[i].x+a[i+1].x;
// cerr<<"del2 "<<a[i].idx<<" "<<ans<<" "<<m<<endl;
            }
        }
    }
    cout<<ans;
    return 0;
}

/*

11 100
5 12
26 6
6 9
6 50
2 91
9 71
16 5
1 37
7 83
3 61
16 5
*/