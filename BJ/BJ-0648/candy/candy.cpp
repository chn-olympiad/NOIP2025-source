#include<bits/stdc++.h>
using namespace std;
int a[200005];
int c[200005];
struct qwe{
    int s;
    int w;
}b[200005];
int d[200005];//dui
int n;
bool cmp(qwe a,qwe b){
    return a.s<b.s;
}
void huan(int p){
    if (p*2>n) return;
    if (a[d[p*2]]<=a[d[p*2+1]] || p*2==n){
        if (a[d[p]]>a[d[p*2]]){
            swap(d[p],d[p*2]);
            huan(p*2);
        }
    }
    else{
        if (a[d[p]]>a[d[p*2+1]]){
            swap(d[p],d[p*2+1]);
            huan(p*2+1);
        }
    }
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n;
    long long m;
    cin>>m;
    for (int i=1;i<=n;i++){
        scanf("%d%d",&a[i],&a[i+100000]);
        b[i].s=a[i];
        b[i].w=i;
        c[i]=a[i]+a[i+100000];
    }
    sort(b+1,b+n+1,cmp);
    sort(c+1,c+n+1);
    for (int i=1;i<=n;i++){
        d[i]=b[i].w;
        //cout<<d[i]<<endl;
    }
    long long sum=0,k1=0,k2=0,w1=0,w2=0,ans=0;
    while(sum<=m){
        k1=a[d[1]];
        d[1]=(d[1]+100000)%200000;
        w1=d[1];
        huan(1);
        if (sum+k1>m) break;
        if (k1+k2>=c[1]){
            sum-=k2;
            ans--;
            long long k=(m-sum)/c[1];
            //cout<<k<<endl;
            sum=sum+k*c[1];
            //cout<<sum<<endl;
            ans=ans+2*k;
            //cout<<ans<<endl;
            long long minn=2147483647;
            for (int i=1;i<=n;i++){
                if (d[i]==w1){
                    d[i]=(d[i]+100000)%200000;
                }
                if (d[i]==w2){
                    d[i]=(d[i]+100000)%200000;
                }
                if (a[d[i]]<minn) minn=a[d[i]];
            }
            if (sum+minn<=m){
                ans++;
            }
            break;
        }
        k2=a[d[1]];
        d[1]=(d[1]+100000)%200000;
        w2=d[2];
        huan(1);
        if (sum+k1+k2>m){
            ans++;
            break;
        }
        if (k1+k2>=c[1]){
            long long k=(m-sum)/c[1];
            //cout<<k<<endl;
            sum=sum+k*c[1];
            //cout<<sum<<endl;
            ans=ans+2*k;
            //cout<<ans<<endl;
            long long minn=2147483647;
            for (int i=1;i<=n;i++){
                if (d[i]==w1){
                    d[i]=(d[i]+100000)%200000;
                }
                if (d[i]==w2){
                    d[i]=(d[i]+100000)%200000;
                }
                if (a[d[i]]<minn) minn=a[d[i]];
            }
            if (sum+minn<=m){
                ans++;
            }
            break;
        }
        else{
            sum=sum+k1+k2;
            ans+=2;
        }
    }
    cout<<ans<<endl;
    return 0;
}