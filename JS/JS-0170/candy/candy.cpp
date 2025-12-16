#include<bits/stdc++.h>
using namespace std;
#define ull long long
const int N = 1e5+5;
struct noip{
     ull a,b,ab,pi;
};
ull n,m;
noip minn;
noip fir[N],sec[N];
bool cmpa(noip ax,noip bx){
    return ax.a<bx.a;
}


void coutt(noip k){
    cout<<k.a<<" "<<k.b<<" "<<k.pi<<endl;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        sec[i].pi=i;
        cin>>sec[i].a>>sec[i].b;
        sec[i].ab=sec[i].a+sec[i].b;
        if(minn.ab>sec[i].ab||minn.ab==0)minn=sec[i];
    }
    int cnt=0,sum=0,ans=0,now=1;

    for(int i=1;i<=n;i++){
        //if(i!=minn.pi)
        if(sec[i].a<=minn.a||sec[i].a<=minn.b)fir[++cnt]=sec[i];
    }
    sort(fir+1,fir+cnt+1,cmpa);
    for(int i=1;i<=cnt;i++){
        if(fir[i].a*2<=minn.ab){
            now=i;
            if(sum+fir[i].a<=m){
                sum+=fir[i].a,ans++;

                //coutt(fir[i]);
            }
            else {
                if(sum+minn.b<=m&&minn.a<=minn.b){
                    cout<<ans+1;
                }
                else{
                    cout<<ans;
                }
                return 0;
            }
        }
        else break;
    }
    m-=sum;
    if(minn.a>minn.b){
        ans+=m/minn.ab*2;

        m=m%minn.ab;//cout<<m;
        //coutt(minn);
        //if(m-minn.b>=0)ans++,m-=minn.b;
        for(int i=now;i<=cnt;i++){
            if(m-fir[i].a>=0){
                ans++,m-=fir[i].a;
                //coutt(fir[i]);
                //cout<<m<<endl;
            }
            else {
                cout<<ans;
                return 0;
            }
        }
        //cout<<ans;return 0;
    }
    else{
        m+=minn.a;
        ans--;
        ans+=m/minn.ab*2;
        m=m%minn.ab;
        if(m-minn.a>=0)ans++,m-=minn.a;
        cout<<ans;
        return 0;
    }
    //coutt(fir);
    return 0;
}
