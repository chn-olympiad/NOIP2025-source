#include<bits/stdc++.h>
using namespace std;

int a[114514];
int C__[5140][5140],sumC__[5140][5140];

int _2[114514];

const int MOD=998244353;

inline int C(int a,int b){
    if(a>=0&&b>=0)return C__[a][b];
    else return 0;
}
inline int sumC(int a,int b){
    if(a>=0&&b>=0)return sumC__[a][b];
    else return 0;
}

void work(){
    int n,m;
    cin>>n>>m;
    for(int i=0;i<n;i++)cin>>a[i];
    for(int i=0;i<n;i++)a[i]=-a[i];
    sort(a,a+n);
    for(int i=0;i<n;i++)a[i]=-a[i];
    a[n]=0;

    if(m==2){
        long long ans=_2[n];
        for(int i=1;i<n;i++)
            for(int j=i+1;j<n;j++)
                if(a[i]>a[0]/2.0&&a[i]+a[j]<a[0])
                    ans+=(MOD-_2[n-j-1]),ans%=MOD;
        cout<<ans<<endl;
        return ;
    }

        cout<<_2[n]<<endl;
        return ;

    for(int i=0;i<n;i++)cout<<a[i]<<' ';cout<<endl;
    
    long long ans=0;
    int ed1=0;

    for(int b=0;b<n;b++){
        int bc=0;
        for(int c=b+1;c<n;c++){
            bc=max(bc,0);
            while(a[bc]>a[b]+a[c])bc++;
            if(!(a[bc]>a[b]+a[c]))bc--;
            cout<<b<<' '<<c<<' '<<bc<<endl;
            for(int sum=bc+3;sum<=m&&sum<=2*bc+4;sum++)ans+=C(bc+1,sum-bc-3)*sumC(b-bc-1,min(2*(b-bc-1)-(m-sum),m-sum))%MOD;
        }
    }

    cout<<ans<<endl;

}

int main(){
    _2[0]=1;for(int i=1;i<114514;i++)_2[i]=_2[i-1]*2,_2[i]%=MOD;
    for(int i=0;i<5140;i++)C__[i][0]=0;
    for(int i=1;i<5140;i++)
        for(int j=0;j<=i;j++)
            C__[i][j]=C__[i-1][j-1]+C__[i-1][j]%MOD;
    
    for(int i=0;i<5140;i++)
        for(int j=1;j<5140;j++)
            sumC__[i][j]=sumC__[i][j-1]+C__[i][j]%MOD;
    
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)work();
}
//炸了。T2不会。只有100+eps分。OI彻底完蛋了。