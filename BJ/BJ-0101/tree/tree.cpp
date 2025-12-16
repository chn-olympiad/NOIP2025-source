#include <bits/stdc++.h>

using namespace std;
vector <int> a[8005][6];
int t,n,m,b[8005],x,a1[8005],ans=0,k;
void bian(int n3){
    int l=a[n3][k].size();
    for(int i=0;i<l;i++){
        bian(a[n3][k][i]);
    }
    b[a1[n3]]=1;
    return ;
}

void pan(int n1){
    if(n1==n+1){
        int ans1=0;
        for(int i=1;i<=n;i++){
            bian(i);
            for(int j=0;j<n;j++){
                if(b[j]==0){
                    ans1=ans1+j;
                    break;
                }
            }
            for(int j=0;j<n;j++){
                b[j]=0;
            }
        }
        if(ans1>ans){
            ans=ans1;
        }
        return ;
    }
    for(int i=0;i<n;i++){
        a1[n1]=i;
        pan(n1+1);
    }
    return ;
}
int main(){
    freopen("tree1.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    for(k=1;k<=t;k++){
        cin>>n>>m;
        ans=0;
        for(int i=2;i<=n;i++){
            cin>>x;
            a[x][k].insert(a[x][k].begin(),i);
        }
        pan(1);
        cout<<ans<<endl;
    }


    return 0;
}
