#
# mouse:~ppr/src/docs/pprinst/Makefile
# Copyright 1995--2026, Trinity College Computing Center.
# Written by David Chappell.
#
# This file is part of PPR.  You can redistribute it and modify it under the
# terms of the revised BSD licence (without the advertising clause) as
# described in the accompanying file LICENSE.txt.
#
# Last modified: 18 December 2026
#

# Pull in settings from Configure, the PPR version number, and special rules
# for building documentation.
include ../../Makefile.conf
include ../../makeprogs/paths.mk
include ../rules.mk

#=== Inventory ==============================================================

BUILT=pprinst.html pprinst.pdf

NONBUILT=web_start.png \
	web_control.png \
	web_jobs.png \
	web_prn_control.png \
	web_prn_addwiz.png \
	web_prn_properties1.png \
	perltk_control.png \
	perltk_prn_status.png \
	perltk_queue.png \
	perltk_submit.png

#=== Build ==================================================================

all-docs: $(BUILT) $(NONBUILT)

pprinst.sgml: pprinst_adding_autobin.sgml \
		pprinst_adding_groups.sgml \
		pprinst_adding_lmx.sgml \
		pprinst_adding_lprsrv.sgml \
		pprinst_adding_papd.sgml \
		pprinst_adding_samba.sgml \
		pprinst_adding_spooler.sgml \
		pprinst_backup.sgml \
		pprinst_queue.sgml \
		pprinst_installation.sgml \
		pprinst_job_submit.sgml \
		pprinst_operators_duties.sgml \
		pprinst_removing.sgml \
		pprinst_replacing_printer.sgml \
		pprinst_start_restart.sgml \
		pprinst_user_notification.sgml \
		pprinst_user_interfaces.sgml \
		../shared/legal.sgml
	touch pprinst.sgml

#=== Validity Check ================================================================

lint:
	SGML_CATALOG_FILES=$(SGML_CATALOG_FILES) $(XMLLINT) --catalogs pprinst.sgml

#=== Install ================================================================

install: all-docs
	../$(MAKE_NEW_DIR) $(DOCSDIR)/pprinst
	../$(INSTALLDATA) $(DOCSDIR)/pprinst $(BUILT) $(NONBUILT)

#=== Housekeeping ===========================================================

# Remove editor backup files and TeX intermediate files but not the built
# documentation.
clean:
	$(RMF) $(BACKUPS)
	$(RMF) *.dvi *.aux *.log *.toc *.tex *.ps

# Remove anything that can be reconstructed.
veryclean: clean
	$(RMF) $(BUILT)

# end of file
