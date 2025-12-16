#include<iostream>
#include<cstdio>
#include<string>
#include<cstring>
#include<algorithm>
#include<vector>
#include<cmath>
#include<queue>
#include<set>
#include<map>
#define ll long long
using namespace std;
const int N=8005;
int t;
int n,m;
vector<int>vec[N];
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++){
            int fa;
            scanf("%d",&fa);
            vec[fa].push_back(i);
        }
        if(m<=2){
            printf("%d\n",n+1);
            continue;
        }

    }
    return 0;
}
