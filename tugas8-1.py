x = ["Pepaya","Semongko","Pisang","Jeruk","Apel"]
y = ["Senin","Selasa","Rabu",-1,"Kamis","Jumat","Sabtu","Minggu"]
z = [10,20,30,40,50]

z = x + y + z

y.remove(-1)

x[0:0] = ["Pisang", "Pepaya", "Apel"]

print(x)
print(y)
print(z)

print(x==y)
print(x>y)
print(x<y)
print(x>=y)
print(x<=y)
print(x!=y)