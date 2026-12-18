#
# mouse:~ppr/src/interfaces/Makefile
# Copyright 1995--2026, Trinity College Computing Center.
# Written by David Chappell.
#
# This file is part of PPR.  You can redistribute it and modify it under the
# terms of the revised BSD licence (without the advertising clause) as
# described in the accompanying file LICENSE.txt.
#
# Last modified: 18 December 2026
#

include ../Makefile.conf

#=== Inventory ==============================================================

PROGS=dummy simple parallel$(DOTEXE) serial$(DOTEXE) \
	tcpip$(DOTEXE) lpr$(DOTEXE) smb usb$(DOTEXE) pros$(DOTEXE)

NETBIOS_PROGS=clispool$(DOTEXE)

#=== Build ==================================================================

all: $(ALL_NETBIOS) $(PROGS)

# Extra stuff to build if we have NetBIOS.
all-netbios: $(NETBIOS_PROGS)

# This target will only be compiled on AT&T systems with STREAMS NetBIOS.
clispool$(DOTEXE): clispool.o ../libppr.a ../libgu.a
	$(LD) $(LDFLAGS) -o $@ $^ -lnsl $(INTLLIBS)

# Berkely LPR/LPD protocol client:
lpr$(DOTEXE): lpr.o ../libppr.a ../libgu.a
	$(LD) $(LDFLAGS) -o $@ $^ $(SOCKLIBS) $(INTLLIBS)

# Parallel port interface:
parallel$(DOTEXE): parallel.o parallel_$(PARALLEL).o ../libppr.a ../libgu.a
	$(LD) $(LDFLAGS) -o $@ $^ $(INTLLIBS)

# Serial port interface
serial$(DOTEXE): serial.o ../libppr.a ../libgu.a
	$(LD) $(LDFLAGS) -o $@ $^ $(INTLLIBS)

# HP JetDirect style TCP/IP interface
tcpip$(DOTEXE): tcpip.o ../libppr.a ../libgu.a
	$(LD) $(LDFLAGS) -o $@ $^ $(SOCKLIBS) $(INTLLIBS)

# USB printer
usb$(DOTEXE): usb.o ../libppr.a ../libgu.a
	$(LD) $(LDFLAGS) -o $@ $^ $(INTLLIBS)

# Axis PROS protocol
pros$(DOTEXE): pros.o ../libppr.a ../libgu.a
	$(LD) $(LDFLAGS) -o $@ $^ $(SOCKLIBS) $(INTLLIBS)

#=== Install ================================================================

install: $(INSTALL_NETBIOS) $(PROGS)
	$(INSTALLPROGS) $(USER_PPR) $(GROUP_PPR) 755 $(INTDIR) $(PROGS)
	$(INSTALLLN) tcpip$(DOTEXE) $(INTDIR)/socketapi$(DOTEXE)
	$(INSTALLLN) tcpip$(DOTEXE) $(INTDIR)/appsocket$(DOTEXE)
	$(INSTALLLN) tcpip$(DOTEXE) $(INTDIR)/jetdirect$(DOTEXE)
	-chown root $(INTDIR)/lpr$(DOTEXE) && chmod 4711 $(INTDIR)/lpr$(DOTEXE)

# Extra stuff to install if we have NetBIOS.
install-netbios: $(NETBIOS_PROGS)
	$(INSTALLPROGS) $(USER_PPR) $(GROUP_PPR) 755 $(INTDIR) $(NETBIOS_PROGS)

#=== Housekeeping ===========================================================

include .depend

clean:
	$(RMF) *.o $(BACKUPS) $(PROGS) clispool$(DOTEXE)

depend:
	$(PPR_MAKE_DEPEND) ../include

# end of file

