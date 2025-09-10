all:
	gcc crackme0x00.c -o IOLI-crackme/bin-linux/crackme0x00 -Wall
	gcc crackme0x01.c -o IOLI-crackme/bin-linux/crackme0x01 -Wall
	gcc crackme0x02.c -o IOLI-crackme/bin-linux/crackme0x02 -Wall
	gcc crackme0x03.c -o IOLI-crackme/bin-linux/crackme0x03 -Wall
	gcc crackme0x04.c -o IOLI-crackme/bin-linux/crackme0x04 -Wall
	gcc crackme0x05.c -o IOLI-crackme/bin-linux/crackme0x05 -Wall
	gcc crackme0x06.c -o IOLI-crackme/bin-linux/crackme0x06 -Wall
	gcc crackme0x07.c -o IOLI-crackme/bin-linux/crackme0x07 -Wall
	strip IOLI-crackme/bin-linux/crackme0x07
	gcc crackme0x08.c -o IOLI-crackme/bin-linux/crackme0x08 -Wall
	gcc crackme0x09.c -o IOLI-crackme/bin-linux/crackme0x09 -Wall -fPIC
	strip IOLI-crackme/bin-linux/crackme0x09
	/storage/mingw/bin/i686-pc-mingw32-gcc crackme0x00.c -o IOLI-crackme/bin-win32/crackme0x00.exe -Wall
	/storage/mingw/bin/i686-pc-mingw32-gcc crackme0x01.c -o IOLI-crackme/bin-win32/crackme0x01.exe -Wall
	/storage/mingw/bin/i686-pc-mingw32-gcc crackme0x02.c -o IOLI-crackme/bin-win32/crackme0x02.exe -Wall
	/storage/mingw/bin/i686-pc-mingw32-gcc crackme0x03.c -o IOLI-crackme/bin-win32/crackme0x03.exe -Wall
	/storage/mingw/bin/i686-pc-mingw32-gcc crackme0x04.c -o IOLI-crackme/bin-win32/crackme0x04.exe -Wall
	/storage/mingw/bin/i686-pc-mingw32-gcc crackme0x05.c -o IOLI-crackme/bin-win32/crackme0x05.exe -Wall
	/storage/mingw/bin/i686-pc-mingw32-gcc crackme0x06.c -o IOLI-crackme/bin-win32/crackme0x06.exe -Wall
	/storage/mingw/bin/i686-pc-mingw32-gcc crackme0x07.c -o IOLI-crackme/bin-win32/crackme0x07.exe -Wall
	/storage/mingw/bin/i686-pc-mingw32-strip IOLI-crackme/bin-win32/crackme0x07.exe
	/storage/mingw/bin/i686-pc-mingw32-gcc crackme0x08.c -o IOLI-crackme/bin-win32/crackme0x08.exe -Wall
	/storage/mingw/bin/i686-pc-mingw32-gcc crackme0x09.c -o IOLI-crackme/bin-win32/crackme0x09.exe -Wall -fPIC
	/storage/mingw/bin/i686-pc-mingw32-strip IOLI-crackme/bin-win32/crackme0x09.exe
	/opt/mingw32ce/bin/arm-wince-mingw32ce-gcc crackme0x00.c -o IOLI-crackme/bin-pocketPC/crackme0x00.arm.exe -Wall
	/opt/mingw32ce/bin/arm-wince-mingw32ce-gcc crackme0x01.c -o IOLI-crackme/bin-pocketPC/crackme0x01.arm.exe -Wall
	/opt/mingw32ce/bin/arm-wince-mingw32ce-gcc crackme0x02.c -o IOLI-crackme/bin-pocketPC/crackme0x02.arm.exe -Wall
	/opt/mingw32ce/bin/arm-wince-mingw32ce-gcc crackme0x03.c -o IOLI-crackme/bin-pocketPC/crackme0x03.arm.exe -Wall
	/opt/mingw32ce/bin/arm-wince-mingw32ce-gcc crackme0x04.c -o IOLI-crackme/bin-pocketPC/crackme0x04.arm.exe -Wall
	/opt/mingw32ce/bin/arm-wince-mingw32ce-gcc crackme0x05.c -o IOLI-crackme/bin-pocketPC/crackme0x05.arm.exe -Wall
	/opt/mingw32ce/bin/arm-wince-mingw32ce-gcc crackme0x06.c -o IOLI-crackme/bin-pocketPC/crackme0x06.arm.exe -Wall
	/opt/mingw32ce/bin/arm-wince-mingw32ce-gcc crackme0x07.c -o IOLI-crackme/bin-pocketPC/crackme0x07.arm.exe -Wall
	/opt/mingw32ce/bin/arm-wince-mingw32ce-strip IOLI-crackme/bin-pocketPC/crackme0x07.arm.exe
	/opt/mingw32ce/bin/arm-wince-mingw32ce-gcc crackme0x08.c -o IOLI-crackme/bin-pocketPC/crackme0x08.arm.exe -Wall
	/opt/mingw32ce/bin/arm-wince-mingw32ce-gcc crackme0x09.c -o IOLI-crackme/bin-pocketPC/crackme0x09.arm.exe -Wall
	/opt/mingw32ce/bin/arm-wince-mingw32ce-strip IOLI-crackme/bin-pocketPC/crackme0x09.arm.exe
	tar cvfz IOLI-crackme.tar.gz IOLI-crackme/
	cp IOLI-crackme.tar.gz /home/httpd/htdocs/tmp/

clean:
	-rm -f IOLI-crackme/bin-win32/*.exe
	-rm -f IOLI-crackme/bin-pocketPC/*.exe
	-rm -f IOLI-crackme/bin-linux/*
	-rm -f IOLI-crackme.tar.gz
