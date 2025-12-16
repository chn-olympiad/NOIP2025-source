#include<cstdio>

using namespace std;

int c;
int t;
int n;
int m;
int arr[5001];
bool A=true;
bool B=true;
bool C=true;
const int BN=500000000;
const int N=998244353;
long long answer=0;

long long func(int a,int b){
  long long answer=1;
  long long i=a;
  while(b>0){
    if((b&1)==1){
      answer=(answer%N)*(i%N)%N;
    }
    b>>=1;
    i=((i%N)*(i%N))%N;
  }
  return answer;
}

long long fun(int x){
  long long answer=1;
  for(int i=1;i<=x;i++){
    answer=(answer%N)*(i%N)%N;
  }
  return answer;
}

void clear(){
  A=true;
  B=true;
  answer=0;
}

int main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  scanf("%d%d",&c,&t);
  while(t--){
    scanf("%d%d",&n,&m);
    if(m!=2)C=false;
    for(int i=1;i<=n;i++){
      scanf("%d",&arr[i]);
      if(arr[i]!=arr[1])A=false;
      if(arr[i]<=BN)B=false;
    }
    if(A==true){
      answer=func(2,n);
      printf("%lld\n",answer);     
    }
    clear();
  }
  return 0;
}
