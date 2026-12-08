mouse:~ppr/src/docs/misc/misc_README.txt
17 February 2000

The PPR source directory "misc/" contains a number of small programs and other
files.  Some of these are not described in the primary documentation.  Some
are not installed automatically.  Many of them are of questionable value.


======================
 ppr-clean.perl
======================

This program removes lost temporary files left behind by PPR.  It is
installed in $HOMEDIR/bin/.  Normally the crontab installed by
$HOMEDIR/install/inst_cron runs this periodically.


======================
 ppd2macosdrv.perl
======================

This program converts the PPD files to MacOS format and installs them in
$VAR_SPOOL_PPR/drivers/macos.  Presumably, the system administrator will
then arrange to share that directory with CAP or Netatalk.


======================
 ppr-sync.sh
======================

This shell script can be used to syncronize the printer configurations on
two computers running PPR.  After making a change on one computer, while
logged in as "ppr", run "ppr-sync <othercomputer>".  This script uses rsh to
transfer the files.  It is really just a hack and not a very good one at that.


======================
 ppr-xfm.sh
 ppr-xgrant.c
======================

These programs are described in the ppr-xfm(1) and ppr-xgrant(1) man pages.
They are installed in $HOMEDIR/bin/ by "make install".


=========================
 atalkmapd.perl
 atalk.conf.sample
=========================

A Perl script which uses CAP60 utilities to construct a list of nodes
and the sockets on which various popup-messages programs are listening.
This list is for use by the atalk responder.  This code was never really
finished and hasn't been used in a long time, so it is not installed
by "make install".


=========================
 pprpopupd.perl
=========================

This is a daemon which may be run out of Inetd to receive popup messages
from the pprpopup responder.  It is installed in $HOMEDIR/lib/ by
"make install".

This script allows Unix workstations to receive popup responses and
commentator output from PPR just as MS-Windows workstations can received
them if they are running ../samba/pprpopup.tcl.

To run this program, add this line to /etc/services:

pprpopup	15009/tcp

And this one to /etc/inetd.conf:

pprpopup stream tcp nowait ppr /usr/ppr/lib/pprpopupd pprpopupd

Or, if you are using TCP wrappers (as you should):

pprpopup stream tcp nowait ppr /usr/sbin/tcpd /usr/ppr/lib/pprpopupd

The messages are delivered by xmessage if you recipient owns /dev/console,
otherwise they are delivered by write.  PPR will only be able to open an
xmessage window on the display if the currenly logged in user has run
ppr-xgrant.  Here are the commands to encourage PPR to deliver its response
messages to pprpopupd:

/usr/ppr/bin/ppr-xgrant
PPR_RESPONDER=pprpopup
PPR_RESPONDER_ADDRESS=$LOGNAME@`uname -n`:15009
export PPR_RESPONDER PPR_RESPONDER_ADDRESS


======================
 fix410.ps
 ttquery.ps
======================

These two PostScript files are not installed by "make install".

The first one, fix410.ps, is a PostScript utility.  It sets a number of
features of the QMS-PS 410.  For example, it sets the optional paper tray
as the default tray.

The second, ttquery.ps is a query which the Macintosh LaserWriter driver
uses to figure out how to print TrueType fonts on a particular printer.
It is included for reference.  The file contains a deliberate error, an
undefined command at its end.  You can send this file to a printer and wait
for it to be arrested, then use "ppop log" to find out what it printed on
stdout.


======================
 modes-3.3.mf
======================

This file is included in the PPR source distribution strictly for reference
purposes.

It is a recent version of K. Berry's definitive list of output device
descriptions (modes) for MetaFont.  It is included in the PPR distribution
for reference.  The mode names in mfmodes.conf are taken from this list.
Instructions for obtaining the lastest version are at the top of the file.


========================
 customs.ppr
========================

This is a custom printer interface script for LAN Manager/X from AT&T.  It
is installed in $HOMEDIR/install/.  Subsequently it may be copied into the
LANMAN/X customs directory by fixup.sh.


========================
 xmessage.tcl
========================

This is a Tcl/Tk wish script which is intended as a substitute for xmessage.
If you need it you must install it yourself since "make install" does not.

The program xmessage is part of some X distributions.  It is a simple utility
which is handy for popuping up simple dialog boxes from shell scripts.
Sadly, many X-Windows distributions don't include this neat little program.
If your's is one of them, install this script as /usr/bin/X11/xmessage.  It
is not a perfect clone, but it is close enough to work for PPR.

Without xmessage, xwin responder and the xwin commentator will fall back
on crude message boxes created with xterm.


=========================
 printer_list.perl
=========================

This script prints a neat list of all the printers.  It is only intended as an
example which you can adapt to your needs, so it is not installed by
"make install".


=========================
 manual_duplex.sh
=========================

A shell script to submit a job twice in order to print it on both sides on a
simplex-only printer.  The user must removed the sheets after the first job
and re-insert them in the manual feed tray.  This script is only an example
and not a polished utility, so it is not installed by "make install".


=========================
 sgi_glp_hack.perl
=========================

If you run this script (as root), it will create dummy files in
/var/spool/lp, one for each PPR printer and each printer listed in
/etc/ppr/uprint-remote.conf.  You might want to do this so that SGI
programs such as glp (a graphical front-end for lp) will work correctly.
If you don't do this, their browse lists of print queues will be empty.

If the operating system is IRIX, then this script will be installed in
$HOMEDIR/bin/.


=========================
 remove_ppr.sh
=========================

This script is installed in $HOMEDIR/install/.  It can be used to remove
PPR from the system.  It has not been tested recently.


=========================
 make_bindist.sh
=========================

This script is intended to make a Cpio archive containing a binary distribution
of PPR.  It has not been tested recently, so it probably omits important
components.  It is not installed by "make install".  It is retained only for
reference.


=========================
 gather_status.perl
=========================

This uncompleted script will someday be run from Cron in order to digest the
printlog.


=========================
 custom_hook_docutech.perl
=========================

This script is for use with a Xerox Docutech 135 in Trinity College's print
shop.  Use it as an example.  It is installed in $HOMEDIR/lib/.


=========================
End of file

