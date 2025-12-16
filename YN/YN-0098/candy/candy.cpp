#include <iostream>
#include<bits/stdc++.h>
#define kn 105090
using namespace std;
long long n,m,ans;
bool k1,k2;
struct node{
    int xx,yy,s;
}a[kn];

bool cmp(node aa,node bb){
    return aa.xx<bb.xx;
}

bool cmp1(node aa,node bb){
    return aa.s<bb.s;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].xx>>a[i].yy;
        a[i].s=a[i].xx+a[i].yy;
    }
    sort(a+1,a+n+1,cmp);
    if(a[1].xx==a[1].yy){
        ans=m/a[1].xx;
    }
    else if(n==1){
        while(1){
            if(m>a[1].xx){
                m-=a[1].xx,ans++;
            }
            if(m>a[1].yy){
                m-=a[1].yy,ans++;
            }
            if(m<a[1].xx && m<a[1].yy) break;
        }
    }
    else if(n==2){
        while(1){
            if(m<0){
                ans--;
                break;
            }
            if(k1 && k2){
                if(a[1].yy>=a[2].yy){
                    m-=a[2].yy,k2=0;
                }
                else{
                    m-=a[1].yy,k1=0;
                }
                ans++;
            }
            else if(!k1 && k2){
                if(a[1].xx>=a[2].yy){
                    m-=a[2].yy,k2=0;
                }
                else{
                    m-=a[1].xx,k1=1;
                }
                ans++;
            }
            else if(k1 && !k2){
                if(a[1].yy>=a[2].xx){
                    m-=a[2].xx,k2=1;
                }
                else{
                    m-=a[1].yy,k1=0;
                }
                ans++;
            }
            else if(!k1 && !k2){
                if(a[1].xx>=a[2].xx){
                    m-=a[2].xx,k2=1;
                }
                else{
                    m-=a[1].xx,k1=1;
                }
                ans++;
            }
        }
    }
    else{
        int k1=a[1].xx;
        sort(a+1,a+n+1,cmp1);
        ans=(m/a[1].s)*2;
        if(m-ans*a[1].s>k1) ans++;
    }
    cout<<ans<<"\n";
    return 0;
}
