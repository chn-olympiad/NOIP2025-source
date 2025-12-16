#include<bits/stdc++.h>
#define fr(a,b,c) for(int a = (b);(a) <= (c);(a) ++)
#define ep emplace
#define eb emplace_back
#define ll long long
#define ull unsigned ll
using namespace std;
const int N = 60000;
int n,q,inL[N],inR[N],a[N],hd,tl,qt[N];
ll s[N],num[N],qn[N];
bool xzA,xzB,xzC,xzD;
void workA();
void workB();
void work3000();
int main(){
  xzA = xzB = xzC = xzD = true;
  cin.tie(0)->sync_with_stdio(0);
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  cin >> n;
  fr(i,1,n) cin >> a[i],s[i] = s[i - 1] + a[i];
  cin >> q;
  fr(i,1,q){
    cin >> inL[i] >> inR[i];
    if(inL[i] != inR[i]) xzA = false;
    if(inR[i] > 32) xzB = false;
  }
  // printf("%d\n",xzB);
  if(xzA) workA();
  else if(xzB) workB();
  else if(n <= 3000 && q <= 512) work3000();
  return 0;
}
void workA(){
  fr(i,1,q){
    int len = inL[i];
    hd = tl = 1;
    fr(j,1,n - len + 1) num[j] = s[j + len - 1] - s[j - 1];
    ull ans = 0;
    fr(j,1,n){
      if(j + len - 1 <= n){
        while(hd < tl && qn[tl - 1] < num[j]) tl --;
        qn[tl] = num[j],qt[tl] = j,tl ++;
      }
      if(qt[hd] + len - 1 < j) hd ++;
      ans ^= 1ll * j * qn[hd];
    }
    printf("%llu\n",ans);
  }
}
ll ans[3010][3010],st3[14][3010];
ull wrk3ans[100000];
ll qry3(int l,int r){
  int len = __lg(r - l + 1);
  return max(st3[len][l],st3[len][r - (1 << len) + 1]);
}
void work3000(){
  fr(i,1,n){
    fr(j,1,n - i + 1) num[j] = s[j + i - 1] - s[j - 1];
    hd = tl = 1;
    fr(j,1,n){
      if(j + i - 1 <= n){
        while(hd < tl && qn[tl - 1] < num[j]) tl --;
        qn[tl] = num[j],qt[tl] = j,tl ++;
      }
      if(qt[hd] + i - 1 < j) hd ++;
      ans[i][j] = qn[hd];
    }
  }
  fr(i,1,n){
    fr(j,1,n) st3[0][j] = ans[j][i];
    fr(i,1,__lg(n)) fr(j,1,n - (1 << i) + 1) st3[i][j] = max(st3[i - 1][j],st3[i - 1][j + (1 << i - 1)]);
    fr(j,1,q) wrk3ans[j] ^= qry3(inL[j],inR[j]) * i;
  }
  fr(i,1,q) printf("%llu\n",wrk3ans[i]);
}
ll ansB[40][N];
void workB(){
  fr(i,1,32){
    fr(j,1,n - i + 1) num[j] = s[j + i - 1] - s[j - 1];
    hd = tl = 1;
    fr(j,1,n){
      if(j + i - 1 <= n){
        while(hd < tl && qn[tl - 1] < num[j]) tl --;
        qn[tl] = num[j],qt[tl] = j,tl ++;
      }
      if(qt[hd] + i - 1 < j) hd ++;
      ansB[i][j] = qn[hd];
    }
  }
  fr(i,1,n){
    fr(j,1,32) st3[0][j] = ansB[j][i];
    fr(i,1,__lg(32)) fr(j,1,32 - (1 << i) + 1) st3[i][j] = max(st3[i - 1][j],st3[i - 1][j + (1 << i - 1)]);
    fr(j,1,q) wrk3ans[j] ^= qry3(inL[j],inR[j]) * i;
  }
  fr(i,1,q) printf("%llu\n",wrk3ans[i]);
}