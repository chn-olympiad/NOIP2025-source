#include<bits/stdc++.h>
using namespace std;
vector<int>a[8001];
int q[8001];
void b(int c,int d){
    q[c]=1;
    for(int i=0;i<a[c].size();i++){
        int w=a[c][i];
        if(w==d)
            continue;
        b(w,c);
        q[c]+=q[w];
    }
}
void c()
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,m;
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++){
            int b;
            scanf("%d",&b);
            a[b].push_back(i);
        }
    }
    return 0;
}