#include<bits/stdc++.h>
using namespace std;
struct candy{
int xx;
int yy;
int he;
int ii;
}a[100010];
bool cmp(candy a,candy b){
    return a.xx<b.xx;
}
bool cmpp(candy a,candy b){
    return a.he<b.he;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    int ans=0;
    cin>>n>>m;
    bool dengyu=true;
    bool zuole=false;
    bool hengd=true;
    for(int i=1;i<=n;++i){//shuru
        cin>>a[i].xx>>a[i].yy;
        a[i].he=a[i].xx+a[i].yy;
        if(a[i].xx!=a[i].yy){
            dengyu=false;
        }
        if(a[i].xx<a[i].yy){
            hengd=false;
        }
    }
    //n=1
    if(n==1&&zuole==false){
        ans=m/(a[1].xx+a[1].yy)*2;
        if(m-ans/2*(a[1].xx+a[1].yy)>=a[1].xx){
            ans+=1;
        }
        zuole=true;
    }
    //xi=yi
    if(dengyu==true&&zuole==false){
        sort(a+1,a+1+n,cmp);
        ans=m/a[1].xx;
        zuole=true;
    }
    //xi>=yi
    if(hengd==true&&zuole==false){
        sort(a+1,a+1+n,cmp);
        if(m>=a[1].xx){
        m-=a[1].xx;
        ans=ans+1;
        a[1].ii=66;
        }
        for(int i=2;i<=n;++i){
            if(a[i].xx<=a[1].yy&&m>=a[i].xx){
                    if(m>=a[i].xx){
                ans++;
                m=m-a[i].xx;
                a[i].ii=66;
                    }
            }else{
                break;
            }
        }
        sort(a+1,a+1+n,cmpp);
        if(a[1].ii!=66&&m>=a[1].xx){
            ans=m/(a[1].xx+a[1].yy)*2;
            if(m-ans/2*a[1].he>=a[1].xx){
                ans+=1;
            }
        }else if(a[1].ii==66&&m>=a[1].yy){
            ans++;
            m=m-a[1].yy;
            if(m>=a[1].xx){
                ans=m/(a[1].xx+a[1].yy)*2;
                if(m-ans/2*a[1].he>=a[1].xx){
                    ans+=1;
                }
            }
        }
    }

    cout<<ans;
return 0;
}
