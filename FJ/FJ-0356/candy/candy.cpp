#include "bits/stdc++.h"
using namespace std;
 
#define bv(T) 0
#define bn 0

#define NN  printf("\n")
#define iu(T) scanf("%lld",&T)
#define ou(T) printf("%lld",T)

 
#define MN 100100
#define U long long 
U X[MN] ;
U Y[MN] ;
U m;
U n;
#define w(i,n) for(U i=0;i<n;i++)
#define ws(i,s,n) for(U i=s;i<n;i++)
#define ew(i,n) for(U i=n;i--;)
#define ews(i,s,n) for(U i=n;i-->=s;)
bool bA=true; 
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
iu(n);iu(m);		
w(i,n)
{
	iu(X[i] );	iu(Y[i] );	
	if(X[i] !=Y[i] )bA=0;
}
U mx=0xFFffFFffFFffFFf;
U mi;
	if(bA)
	{
	w(i,n)	mx=min(mx,X[i] );
		
		ou(n/mx);
	}
	else
	{
		U as=0;
		U N=m;
		U mxx;
			w(i,n)
			{
				if(X[i]+Y[i]<mx)
				mx=X[i]+Y[i],mi=i;
			}
			mxx=	X[mi]; 
			X[mi]=0xFFffFFffFFffFFf;
			
			bool asd= (N-(N/mx)*mx>=mxx);
		sort(X,X+n);
			w(i,n)
			if(X[i]< (asd? mx: 0) )
			N-=X[i],as++,bv(X[i]);
			
			ou(as+(N/mx)*2);
	}
	///  11  8 3 
	fclose(stdin);
	fclose(stdout);
	
}

