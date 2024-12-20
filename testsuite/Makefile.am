# Test lsdvd on trivial generated DVD ISO.
# Based on https://wiki.archlinux.org/title/Convert_any_Movie_to_DVD_Video
# and https://binaryimpulse.com/2016/02/encode-dvd-video-linux-cli/ .
#
# Debian packages needed: dvdauthor ffmpeg genisoimage make k3b

TESTS = output-complete output-debug \
  output-json output-perl output-python output-ruby output-xml
CLEANFILES = dvd-pal.iso testdvd-pal.mpeg \
 dvd-ntsc.iso testdvd-ntsc.mpeg \
 testdvd-ntsc.xml \
 lsdvd.debug lsdvd-pal.pl lsdvd-ntsc.pl lsdvd.json lsdvd.py lsdvd.r lsdvd.xml

$(TESTS): ../lsdvd dvd-pal.iso  dvd-ntsc.iso

dvd-pal.iso: dvd-pal
	mkisofs -dvd-video -udf -o dvd-pal.iso dvd-pal/

dvd-pal: testdvd-pal.mpeg
	VIDEO_FORMAT=PAL dvdauthor -o dvd-pal -x testdvd-pal.xml

# Using random video already packaged in Debian
testdvd-pal.mpeg: /usr/share/k3b/extra/k3bphotovcd.mpg
	ffmpeg -i /usr/share/k3b/extra/k3bphotovcd.mpg -filter:v "scale='if(gt(a,720/480),720,-1)':'if(gt(a,720/480),-1,480)',pad=w=720:h=480:x=(ow-iw)/2:y=(oh-ih)/2" -target pal-dvd testdvd-pal.mpeg

dvd-ntsc.iso: dvd-ntsc
	mkisofs -dvd-video -udf -o dvd-ntsc.iso dvd-ntsc/

dvd-ntsc: testdvd-ntsc.mpeg
	sed s/-pal/-ntsc/ < testdvd-pal.xml > testdvd-ntsc.xml
	VIDEO_FORMAT=NTSC dvdauthor -o dvd-ntsc -x testdvd-ntsc.xml

# Using random video already packaged in Debian
testdvd-ntsc.mpeg: /usr/share/k3b/extra/k3bphotovcd.mpg
	ffmpeg -i /usr/share/k3b/extra/k3bphotovcd.mpg -filter:v "scale='if(gt(a,720/480),720,-1)':'if(gt(a,720/480),-1,480)',pad=w=720:h=480:x=(ow-iw)/2:y=(oh-ih)/2" -target ntsc-dvd testdvd-ntsc.mpeg

clean-local:
	-rm -rf dvd-pal dvd-ntsc
