#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int n,m,j[8010],tree[8010][10000];
int f[8010],maxn,num[8010],fn=0;
void ss(int d){
    for(int a=0;a<f[d];a++){
        num[fn++]=j[a];
        if(a!=d)ss(a);
    }
    return;
}
void dfs(int d){
    if (d>=n){
        //cout<<j[1]<<j[2]<<j[3]<<j[4]<<j[5]<<endl;
        int s=0;
        for(int i=2;i<=n;i++){
            fn=0;
            ss(i);
            for(int a=0;a<=n;a++){
                bool c=1;
                for(int b=0;b<fn;b++)if(num[b]==a)c=0;
                if(c){
                    s+=a;
                    break;
                }
            }
        }
        //cout<<s<<endl;
        maxn=max(maxn,s);
        return;
    }
    for(int i=0;i<=n;i++){
        j[d]=i;
        dfs(d+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    for(int r=0;r<t;r++){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int l;
            cin>>l;
            tree[l][f[i]++]=i;
        }
        maxn=0;
        dfs(1);
        cout<<maxn<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
