#include<iostream>
using namespace std;
long long a[100010][3];
bool f[100010];
long long n,m;
int maxn=0;
void dfs(int m,int s){
    if(m<0){
        maxn=max(s-1,maxn);
        return;
    }
    for(int i=1;i<=n;i++){
        f[i]=!f[i];
        if(!f[i]){
            dfs(m-a[i][2],s+1);
        }
        else{
            dfs(m-a[i][1],s+1);
        }
        f[i]=!f[i];
    }
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    bool sign=true;
    double ar=0;
    for(int r=1;r<=n;r++){
        cin>>a[r][1]>>a[r][2];
        a[r][0]=a[r][1]+a[r][2];
        ar+=a[r][0];
        if(a[r][1]!=a[r][2])sign=false;
    }
    ar/=n*2;
    if(sign){
        long long minn=a[1][1];
        for(int i=2;i<=n;i++){
            minn=min(minn,a[i][1]);
        }
        cout<<m/minn;
        return 0;
    }
    if(m/ar>23||n>20){
        long long minn=a[1][0],mini=1;
        for(int i=2;i<=n;i++){
            if(minn>a[i][0]){
                minn=a[i][0];
                mini=i;
            }
        }
        bool s=false;
        int cnt=0;
        while(m>=0){
            if(s)m-=a[mini][2];
            else m-=a[mini][1];
            s=!s;
            cnt++;
        }
        cout<<cnt-1;
        return 0;
    }
    dfs(m,0);
    cout<<maxn;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
