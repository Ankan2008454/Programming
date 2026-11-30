import numpy as np
a=np.array([1,2,3])
b=np.array([[9.0,8.0,7.0],[6.0,5.0,4.0]])
a.ndim  # calculate dimension like 1
b.shape # find shape like (2,3)
a.dtype # gives type
a.itemsize  # each item size i.e 4
a.size # total size or a.nbytes
#for accessing a[1,5] normal like array or a[0,:] for every elements in row 0 or a[:,2] for all element in a single column
print(a)
np.full((2,2),99,dtype='float32') # creates an array of 2*2 and all elements will be 99
np.ones((4,2,2),dtype='int32') # creates an array with all 1 in the array form
np.zeros((2,3)) # make all zero in the form of shape
np.full_like(a,4) # compares the size of a and make the same size array with all values 4
np.random.rand(4,2,3) # make an specified array with all random values
np.random.randint(4,7,size=(3,3)) # random integer in the range (4,7)
np.identity(5) # make an identity array of size 5 with default data type float
arr=np.array([[1,2,3]])
r1=np.repeat(arr,3,axis=0) # it creates a 3*3 matrix with 1 2 3 then 1 2 3 then 1 2 3
print(r1)
# mathematical functions
a=np.array([1,2,3,4])
a+2 # each value +2
a-2
a*2
a/2
a**2
a*b
np.sin(a)
np.cos(a)
# linear algebra stuffs
a=np.ones((2,3))
b=np.full((3,2),2)
np.matmul(a,b) # matrix multiplication
c=np.identity(3)
np.linalg.det(c) # calculates det
###statistics
stats=np.array([[1,2,3],[4,5,6]])
np.min(stats,axis=0)
np.sum(stats)
a=np.array([[1,2,3,4],[5,6,7,8]])
b=a.reshape((8,1))
a=np.array([1,2,3,4])
b=np.array([1,2,3,4])
np.vstack([a,b]) # make a single 2d array vertically
# file handling
a=np.genfromtxt('data.txt',delimiter=',') # the nos in the text will get seperated by ,
a.astype('int32')
#boolean masking and advanced indexing
a>50 # marks all nos greater than 50 as true and rest as false
a[a>50] # give the values greater than 50
np.any(a>50 , axis =0)
((a>50) & (a<100))
