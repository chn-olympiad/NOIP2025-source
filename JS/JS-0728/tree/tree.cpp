#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e4+7;
int T;
int n,m,p[N];
int main(){
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  scanf("%d",&T);
  while(T--){
    scanf("%d%d",&n,&m);
    if(m==1) printf("0\n");
    else printf("1\n");
  }
  return 0;
}
