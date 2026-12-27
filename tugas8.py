class SPV_sales: ##where we want the section
  regCount = 0 #reg is region

  def __init__(self, benua, negara, kota, unit_terjual): ##nowe we make the data
    self.benua = benua
    self.negara = negara
    self.kota = kota
    self.unit_terjual = unit_terjual
    SPV_sales.regCount +=1
  def displayCount(self): ##where we want to show the data
    print ("Total Pegawai %d" % SPV_sales.regCount)

  def displaySPV_sales(self):
    print ("Benua : ", self.benua, "Negara : ", self.negara, "Kota : ", self.kota, "Unit Yang Terjual :", self.unit_terjual) ##now this part where we can call out the inputted data

#WRECKED PRINT DATA
reg1 = SPV_sales("Amerika", "Canada", "Toronto", 10000)
reg2 = SPV_sales("Amerika", "Canada", "Montreal", 5000)
reg3 = SPV_sales("Amerika", "Canada", "Vancouver", 15000)
reg4 = SPV_sales("Asia", "China", "HongKong", 7000)
reg5 = SPV_sales("Asia", "China", "Shanghai", 3000)
reg6 = SPV_sales("Asia", "Japan", "Tokyo", 5000)
reg7 = SPV_sales("Europe", "UK", "London", 6000)
reg8 = SPV_sales("Europe", "UK", "Manchester", 12000)
reg9 = SPV_sales("Europe", "France", "Paris", 5000)

#LEAK THEIR DATA
reg1.displaySPV_sales()
reg2.displaySPV_sales()
reg3.displaySPV_sales()
reg4.displaySPV_sales()
reg5.displaySPV_sales()
reg6.displaySPV_sales()
reg7.displaySPV_sales()
reg8.displaySPV_sales()
reg9.displaySPV_sales()

#PENJUMLAHAN
total = (reg1.unit_terjual + reg2.unit_terjual + reg3.unit_terjual + reg4.unit_terjual + reg4.unit_terjual + reg5.unit_terjual + reg6.unit_terjual + reg7.unit_terjual + reg8.unit_terjual + reg9.unit_terjual)

print ("Total Unit yang Terjual %d" % total) #jujur saya hanya ngikutin apa yg ada di word :X