#include<bits/stdc++.h>
using namespace std;
int const MAXN=1e5+5;

int qread(){
    int x=0;char c =getchar();int f=1;
    for(;!isdigit(c);c=getchar()){
        if(c == '-') f=-1;
    }
    for(;isdigit(c);c=getchar()){
        x=(x<<1)+(x<<3)+(c^48);
    }
    return x*f;
}
/*
I get number ,l will be the best!
for(int i=1;i<=n;i++){

}
while(){
}

*/
int main(){
    long long n,m,numb[MAXN],numb1[MAXN],jun=0,minn=0,jilu=0,ans=0,cc;
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    //long long a=qread();
    //cout<<a;
    n=qread();m=qread();
    for(int i=1;i<=n;i++){
        numb[i]=qread();numb1[i]=qread();
        //cout<<numb[i]<<' ';
        jun=numb[i]+numb1[i];
        if(i==1){
            minn=jun;
            //cout<<jun;
        }
        minn=min(minn,jun);
        if(minn==jun){
            jilu=i;
        }
    }
    for(int i=1;i<=n;i++){
        long long x1=numb[i]*2;
        if(x1<minn){
            x1=x1/2;
            cc=max(cc,x1);
            m-=x1;
            //cout<<x1<<" "<<numb1[i]<<endl;
            ans++;
            int j1=numb[i];
            numb[i]=numb1[i];
            numb1[i]=j1;

        }
    }
    sort(numb+1,numb+n+1);
    /*sort(numb1+1,numb1+n+1);
    for(int i=1;i<=n;i++){
cout<<numb1[i]<<endl;
}*/

    int f1=0;
    //cout<<minn;
  //cout<<ans<<endl;
    //cout<<m<<endl;
    int yy=m/minn;
    //cout<<yy*minn;
    ans+=yy*2;
    m=m-(yy*minn);
    int m1=m;
    //cout<<ans<<endl;
    //cout<<m<<endl;
    while(m>0){
        f1=f1+1;
        m-=numb[f1];
        //cout<<numb[f1]<<" "<<f1<<endl;
        if(m>=0){
            ans++;
            //cout<<numb[f1]<<" "<<f1<<endl;
        }
        if(m<0){m1=m+numb[f1];}

    }
    //cout<<cc<<' '<<m1<<' '<<minn<<endl;

    if((m1+cc)>=minn){
        ans=ans+1;
    }
    //ans=n;
    printf("%lld",ans);
    return 0;
}
