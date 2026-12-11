This directory contains the PPR documentation.

    shared/
		DocBook files used by more than one book
    pprdoc/
		An obsolete document which is being canibalized
    pprinst/
		A getting started guide
    refman/
		The PPR Reference Manual
    pprhack/
		The PPR Hackers Guide
	pprlibs/
		Doxygen-generated PPR library reference
    misc/
		Other Documents

Building the PPR documentation requires many packages. For this reason, the
PPR source tarballs have pre-built documentation.  The required software
includes:

    Ghostscript
    Transfig
    Perl 5
    Xsltproc
    HTMLDOC
    DocBook XML DTD and entities (now included with PPR)
    DocBook XSL stylesheets

The long-term plan is to convert the documentation to Markdown format.

