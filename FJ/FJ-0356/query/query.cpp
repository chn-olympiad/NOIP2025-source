#include "bits/stdc++.h"
using namespace std;

 
#define bv(T) 0
#define bn 0

#define NN  printf("\n")
#define iu(T) scanf("%lld",&T)
#define ou(T) printf("%lld",T)

 
#define MN 100100
typedef  long long U;
U A[MN] ;
typedef  unsigned long long ull;

U K[MN] ;

U m;
U n,q;
	U c,t;
#define w(i,n) for(U i=0;i<n;i++)
#define ws(i,s,n) for(U i=s;i<n;i++)
#define ew(i,n) for(U i=n;i--;)
#define ews(i,s,n) for(U i=n;i-->=s;)
bool bA=true; 
	char Q[100];
void fw(ull n)
{	
int i=0;
	while(n)Q[i++]=(n%10ull)+'0',n/=10ull;
	while(i)putchar(Q[--i]);
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

iu(n); 
 w(i,n) iu(A[i] );
 
 iu(q); 
 
 w(j,q) 
 {
 	U L,R;	 
 	iu(L);iu(R);
 	U d=0;
 	U d1=0;
 	U li=0; 
 	U li1=0; 
 		w(i,n)	K[i]=-0xFFffFFffFFFFfff;

 	w(i,n)
 	{
 	
 		d+=A[i];
 		d1+=A[i];
 		if(i-li1>=R)	
 		{
 				 li1++,d1-=A[li];
		 }
 		if(i-li>=R)	
		 {
		 
		 li++,d-=A[li];
		 
		 
		}
 		
 		
 		if(d<0)
		 d=0,li=i+1;
		 
		 if(i-li+1>=L)
		 	ws(k,li,i+1)
			 K[k]=max(K[k],   d);
			 	
			ws(k,li1,i+1)
			 K[k]=max(K[k],   d1);		 
	}
	ull as=0;
//		w(i,n) bv(K[i]);
	w(i,n)
	{
	//	as^= (ull&)i*(ull&)K[i];
	U ah= (i*K[i]);
	
	 as^=ah<0?0xFFFFffffFFFFffffull+ (ull)ah :ah ;
}
//	as=
//printf("%lld",as);NN;
	fw(as);NN;
 }
 
 
 
	///  11  8 3 
	fclose(stdin);
	fclose(stdout);
	
}

