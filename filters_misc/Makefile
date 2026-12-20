#
# mouse:~ppr/src/filters_misc/Makefile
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

BUILT=filter_hexdump$(DOTEXE) make_dvips_conf$(DOTEXE) indexfilters

SCRIPTS_SH=troff_real.sh ditroff_real.sh troff_groff.sh ditroff_groff.sh \
	dvi.sh texinfo.sh \
	jpeg.sh gif.sh bmp.sh pnm.sh xbm.sh xpm.sh xwd.sh tiff.sh png.sh \
	plot_postplot.sh plot_plot2ps.sh fig.sh \
	pdf_xpdf.sh \
	html_htmldoc.sh

SCRIPTS_PERL=tex.perl

SCRIPTS_TCL=pr.tcl

#=== Build ==================================================================

all: $(BUILT)

filter_hexdump$(DOTEXE): filter_hexdump.o ../libgu.a ../libppr.a
	$(LD) $(LDFLAGS) -o $@ $^ $(INTLLIBS)

make_dvips_conf$(DOTEXE): make_dvips_conf.o ../libgu.a ../libppr.a
	$(LD) $(LDFLAGS) -o $@ $^ $(INTLLIBS)

#=== Install ================================================================

install: $(BUILT) $(SCRIPTS_SH) $(SCRIPTS_PERL) $(SCRIPTS_TCL)
	$(INSTALLPROGS) $(USER_PPR) $(GROUP_PPR)  755 $(FILTDIR) filter_hexdump$(DOTEXE)
	$(INSTALLPROGS) $(USER_PPR) $(GROUP_PPR) 2755 $(LIBDIR) make_dvips_conf$(DOTEXE)
	$(INSTALLPROGS) $(USER_PPR) $(GROUP_PPR)  755 $(LIBDIR) indexfilters
	$(INSTALLDATA) $(MISCDIR) mfmodes.conf
	for f in $(SCRIPTS_SH);\
		do\
		$(INSTALLCP) $$f $(LIBDIR)/fixup/filter_`basename $$f .sh`;\
		done
	for f in $(SCRIPTS_PERL);\
		do\
		$(INSTALLCP) $$f $(LIBDIR)/fixup/filter_`basename $$f .perl`;\
		done
	for f in $(SCRIPTS_TCL);\
		do\
		$(INSTALLCP) $$f $(LIBDIR)/fixup/filter_`basename $$f .tcl`;\
		done
	#./ppr-index filters >/dev/null

#=== Housekeeping ===========================================================

include .depend

depend:
	$(PPR_MAKE_DEPEND) ../include

clean:
	$(RMF) *.o $(BACKUPS) $(BUILT)

# end of file
