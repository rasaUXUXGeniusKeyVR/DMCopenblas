CC = dmc
CCFLAGS = -v1
INCLUDE = -IC:\\tools\\dm\\stlport\\stlport -IC:\\tools\\dm\\include -I.\\include
LIBS = .\\lib\\libopenblas.lib winmm.lib wsock32.lib ws2_32.lib

SRC = main
all: libopenblas.dll $(SRC).exe

.IGNORE
clean:
	del *.map
	del *.obj
    del *.exe
	del *.def
	del *.dll

.IGNORE
run:
	.\$(SRC)

$(SRC).exe: $(SRC).cpp
	$(CC) $(CCFLAGS) $(INCLUDE) $** $(LIBS)

libopenblas.dll: .\lib\libopenblas.dll
    copy .\lib\libopenblas.dll .\libopenblas.dll
