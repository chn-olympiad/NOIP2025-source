#include <bits/stdc++.h>
using namespace std;
struct tree{
    int a;
    int f;
    int ss;
    //int s[10001];
    vector<int> s;
}a[100001];
int zhi=0;
void dfs(int qwq){
    if(a[qwq].ss==0){
        a[qwq].a=zhi;
        zhi++;
        a[a[qwq].f].a++;
        return ;
    }
    if(qwq!=1){
    zhi=0;
    for(int i=0;i<a[qwq].ss;i++){
        dfs(a[qwq].s[i]);

    }
        for(int i=0;i<a[qwq].ss;i++){
            a[qwq].a=max(a[qwq].a,a[a[qwq].s[i]].a+1);
        }
    }
    else{
    zhi=0;
    for(int i=0;i<a[qwq].ss;i++){
        zhi=0;
        dfs(a[qwq].s[i]);

    }
    }

}
int main(){
    freopen("tree","r",stdin);
    freopen("tree","w",stdout);
    int t;
    int ans=0;
    cin >>t;
    while(t--){
        int n,m;
        cin >>n>>m;
        for(int i=1;i<=n;i++){
            a[i].ss=0;
            a[i].s.clear();
            a[i].f=0;
            a[i].a=0;
        }
        for(int i=2;i<=n;i++){
            int f;
            cin >>f;
            a[i].f=f;
            a[f].ss=a[f].ss+1;
            a[f].s.push_back(i);
        }
        a[n].a=0;
        dfs(1);
        for(int i=0;i<a[1].ss;i++){
            a[1].a=max(a[1].a,a[a[1].s[i]].a+1);
        }
        int ans=0;
        for(int i=1;i<=n;i++){
            if(a[i].a!=0&&a[i].ss!=0){
                ans+=a[i].a+1;
            }
            else if(a[i].a==0&&a[i].ss==0){
                ans++;
            }
        }
        cout <<ans;
/*
        for(int i=1;i<=n;i++){
            cout <<i<<" "<<a[i].a<<" ";
            cout <<a[i].f<<" ";
            for(int j=0;j<a[i].ss;j++){
                cout <<a[i].s[j]<<" ";
            }

            cout <<endl;
        }
*/

    }
return 0;
}
