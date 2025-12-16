#include<bits/stdc++.h>
using namespace std;
int t,a[8010];
queue<int> q;

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>t;
    for(int zz=1;zz<=t;zz++){
        int n,m;
        cin>>n>>m;
        memset(a,0,sizeof(a));
        for(int i=2;i<=n;i++){
            int p;
            cin>>p;
            if(p==1){
                q.push(i);
            }
            a[p]++;
        }
        if(m==1){
            cout<<m+2<<'\n';
        }else if(m==2){
            int ans=0,maxx=0,p=1,cnt=1;
            while(!q.empty()){
                int i=q.front();
                q.pop();
                ans+=a[i]+2;
                if(a[i]+2>maxx){
                    cnt=p-1;
                }else if(a[i]+2<maxx){
                    cnt++;
                }
                maxx=max(maxx,a[i]+2);
                p++;
            }
            cout<<ans+maxx-cnt<<'\n';
        }
    }
    return 0;
}
//g++ c.cpp -o c -Wall -Wextra -Wconversion -Wshadow -O2 -std=c++14 -static