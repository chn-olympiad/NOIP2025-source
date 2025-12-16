#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    unsigned long long n,m;
    unsigned long long p1[100001],p2[100001],tot[100001];
    cin>>n>>m;
    int spe=0;
    for(int i=0;i<100001;i++){
        p1[i]=999999;
        p2[i]=999999;
        tot[i]=999999;
    }
    for(int i=0;i<n;i++){
        cin>>p1[i];
        cin>>p2[i];
        tot[i]=p1[i]+p2[i];
        if(p1[i]==p2[i])spe++;
    }
    if(spe==n){
        sort(p1,p1+n);
        cout<<m/p1[0];
        return 0;
    }
    int minn=9999999,pos1,pos2;
    for(int i=0;i<n;i++){
        if(tot[i]<minn){
            minn=tot[i];
            pos1=i;
        }
    }
    int ans=2*(m/tot[pos1]),sy=m%tot[pos1];
    sort(p1,p1+n);
    int k=0;
    int val=p1[pos1]-p2[pos1];
    while(sy>=p1[k]){
        sy=sy-p1[k];
        k++;
        ans++;
    }
    while(p1[k]+p1[k+1]<tot[pos1]){
        sy+=tot[pos1]-(p1[k]+p1[k+1]);
        k=k+2;
    }
    while(sy>=p1[k]){
        sy-=p1[k];
        k++;
        ans++;
    }
    cout<<ans;
    return 0;
}
